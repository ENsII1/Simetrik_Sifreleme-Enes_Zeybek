# Simetrik Şifreleme Genel Modelinin Uygulanması (C)

**Ad Soyad:** Enes Zeybek  
**Okul No:** 24083003  
**Bölüm:** Bilgi Güvenliği ve Teknolojileri  

---

## Projenin Amacı

Bu projenin amacı, **simetrik şifreleme genel modelini** C dili kullanarak
basit ve anlaşılır bir şekilde örneklemektir.

Projede:
- Aynı anahtar kullanılarak şifreleme yapılması
- Aynı anahtar kullanılarak şifreli metnin tekrar çözülebilmesi
mantığı gösterilmektedir.

---

## Simetrik Şifreleme Genel Modeli

Simetrik şifreleme modelinde şu adımlar bulunur:

1. Düz Metin (Plaintext)
2. Anahtar (Key)
3. Şifreleme Algoritması (Encryption)
4. Şifreli Metin (Ciphertext)
5. Deşifreleme (Decryption)
6. Orijinal Düz Metin

Bu projede kullanıcıdan alınan metin ve anahtar kullanılarak
şifreleme ve çözme işlemleri yapılmaktadır.

---

## Kullanılan Yöntem

Projede **basit karakter tabanlı simetrik şifreleme** uygulanmıştır.

- Şifreleme ve çözme işlemleri **aynı mantıkla** çalışır
- Aynı anahtar kullanıldığında metin tekrar eski haline döner
- Amaç güvenlik değil, **simetrik şifreleme mantığını öğretmektir**

> Not: Bu yöntem gerçek hayatta güvenli değildir, eğitim amaçlıdır.

---

## Programın Çalışma Mantığı

1. Kullanıcı şifreleme veya çözme işlemini seçer
2. Kullanıcı metin girer
3. Kullanıcı anahtar girer
4. Girilen anahtar kullanılarak metin şifrelenir veya çözülür
5. Sonuç ekrana yazdırılır

---

## Derleme ve Çalıştırma

### Derleme
```bash
gcc main.c -o sifreleme
./sifreleme

## **Örnek Kullanım**

```yaml
1) Metni Sifrele
2) Metni Coz (Desifre Et)
Seciminiz: 1

Metni giriniz: merhaba dunya
Anahtari giriniz: anahtar

Sifrelenmis metin: ?@X%...




