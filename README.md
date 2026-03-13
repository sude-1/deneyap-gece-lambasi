# Deneyap Kart ile LDR Kontrollü Akıllı Gece Lambası 🌙

Bu proje, Deneyap Kart ve LDR (Işığa Bağımlı Direnç) sensörü kullanılarak tasarlanmış, ortam ışığına duyarlı otonom bir akıllı gece lambası simülasyonudur.

## 🎯 Projenin Amacı
Sistemin temel amacı; ortamdaki ışık seviyesini anlık olarak ölçerek karanlık durumlarda otomatik olarak yanan ve aydınlık ortamlarda sönen, enerji tasarruflu ve akıllı bir aydınlatma sistemi oluşturmaktır.

## ⚙️ Çalışma Mantığı
Sistem, ortamın aydınlık seviyesini ölçmek için bir gerilim bölücü devre ve analog-dijital çevirici (ADC) mantığıyla çalışır:
* **Veri Okuma (Giriş):** Devredeki ışık sensörü (LDR), ortamın aydınlık durumuna göre direnç değiştirir. Bu değişim, Deneyap Kart'ın analog pini üzerinden sayısal bir veri olarak okunur.
* **Karar Mekanizması:** Yazılım, sensörden okunan bu anlık değeri önceden belirlenmiş bir eşik (threshold) değeri ile karşılaştırır.
* **Eylem (Çıkış):** Eğer okunan ışık seviyesi belirlenen sınırın altındaysa (ortam karanlıksa) çıkış pininden LED'e güç gönderilir ve ışık yanar. Işık seviyesi sınırın üstündeyse güç kesilir ve LED söner.

## 🛠️ Donanım Bileşenleri
* 1x Deneyap Kart
* 1x LDR (Işık Sensörü)
* 1x LED (Tercihen Beyaz veya Sarı)
* 1x 10k Ohm Direnç (LDR ile gerilim bölücü oluşturmak için)
* 1x 220 Ohm Direnç (LED akım koruması için)
* 1x Breadboard ve Jumper Kablolar



## 📸 Proje Görseli
![Devre Görseli](AkilliGeceLambasi.png)
*(Not: Bu satırdaki parantez içine kendi yüklediğin fotoğrafın tam dosya adını yazmalısın, örn: `ldr_devre.png`)*

## 💻 Kurulum ve Kullanım
1. Devreyi breadboard üzerinde kurun (LDR ve 10k direnci seri bağlayıp orta noktadan Deneyap Kart'ın analog pinine giriş yapın).
2. Proje klasöründeki kaynak kodu Arduino IDE ile açın.
3. Kodu derleyip kartınıza yükleyin. Sensörün hassasiyetini ortama göre ayarlamak için kod içindeki `threshold` (eşik) değerini değiştirebilirsiniz.