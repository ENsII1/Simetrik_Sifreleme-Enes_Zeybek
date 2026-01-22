//ENES ZEYBEK
//24083003
//BİLGİ GÜVENLİĞİ VE TEKNOLOJİSİ

#include <stdio.h>
#include <string.h>

/*
    Bu fonksiyon XOR tabanlı basit bir simetrik şifreleme yapar.
    XOR özelliği gereği:
    - Aynı anahtar ile şifreleme yapılır
    - Aynı anahtar ile tekrar uygulanırsa çözme yapılır

    Yani:
    sifrele(metin, anahtar)  -> sifreli_metin
    sifrele(sifreli_metin, anahtar) -> orijinal metin
*/
void xor_sifreleme(char metin[], const char anahtar[]) {
    int metinUzunluk = strlen(metin);
    int anahtarUzunluk = strlen(anahtar);

    // Metindeki her karakter için işlem yapılır
    for (int i = 0; i < metinUzunluk; i++) {
        // XOR işlemi uygulanır
        // Anahtar kısa ise mod (%) ile tekrar ettirilir
        metin[i] = metin[i] ^ anahtar[i % anahtarUzunluk];
    }
}

int main() {

    int secim;
    char metin[300];
    char anahtar[100];

    printf("=== SIMETRIK SIFRELEME GENEL MODELI ===\n\n");

    /*
        Kullanıcıdan yapılacak işlem seçimi alınır
        1 -> Şifreleme
        2 -> Çözme (Deşifre)
    */
    printf("1) Metni Sifrele\n");
    printf("2) Metni Coz (Desifre Et)\n");
    printf("Seciminiz: ");
    scanf("%d", &secim);
    getchar(); // Enter karakterini temizler

    // Kullanıcıdan şifrelenecek veya çözülecek metin alınır
    printf("\nMetni giriniz: ");
    fgets(metin, sizeof(metin), stdin);

    // fgets satır sonu karakteri ekler, onu siliyoruz
    metin[strcspn(metin, "\n")] = '\0';

    // Kullanıcıdan anahtar alınır
    printf("Anahtari giriniz: ");
    fgets(anahtar, sizeof(anahtar), stdin);
    anahtar[strcspn(anahtar, "\n")] = '\0';

    // Anahtar boş olamaz
    if (strlen(anahtar) == 0) {
        printf("\nHATA: Anahtar bos olamaz!\n");
        return 0;
    }

    /*
        XOR simetrik olduğu için
        - Şifreleme
        - Çözme
        aynı fonksiyon ile yapılır
    */
    xor_sifreleme(metin, anahtar);

    if (secim == 1) {
        printf("\nSifrelenmis metin:\n%s\n", metin);
        printf("\n(Not: Sifreli metin anlamsiz gorunebilir, bu normaldir.)\n");
    }
    else if (secim == 2) {
        printf("\nCozulmus (orijinal) metin:\n%s\n", metin);
    }
    else {
        printf("\nGecersiz secim yaptiniz!\n");
    }

    return 0;
}
