karet_alami = 3  
karet_sintetis = 1.5  
harga_karet_alami = 22000  
harga_karet_sintetis = 18000  
konversi_kuintal = 100  

B = int(input("\nMasukkan jumlah pesanan ban: "))

kebutuhan_karet_alami_kg = B * karet_alami
kebutuhan_karet_sintetis_kg = B * karet_sintetis

kebutuhan_karet_alami_kuintal = kebutuhan_karet_alami_kg / konversi_kuintal
kebutuhan_karet_sintetis_kuintal = kebutuhan_karet_sintetis_kg / konversi_kuintal

biaya_karet_alami = kebutuhan_karet_alami_kg * harga_karet_alami
biaya_karet_sintetis = kebutuhan_karet_sintetis_kg * harga_karet_sintetis
total_modal = biaya_karet_alami + biaya_karet_sintetis

print("\n" + "="*20)
print("HASIL PERHITUNGAN")
print("="*20)

print("\nJumlah pesanan: ", B, "buah ban" )
print("\n <- RINCIAN KEBUTUHAN BAHAN ->")
print("Karet Alami:")
print("  1. Dalam kg: ", kebutuhan_karet_alami_kg, " kg")
print("  2. Dalam kuintal: ", kebutuhan_karet_alami_kuintal, "kuintal")

print("\n karet sintetis: ")
print("  1. Dalam kg: ", kebutuhan_karet_sintetis_kg, "kg")
print("  2. Dalam kuintal: ", kebutuhan_karet_sintetis_kuintal, "kuintal")

print("\n <- RINCIAN KEBUTUHAN ->")
print("Biaya Karet Alami: Rp", biaya_karet_alami)
print("Biaya Karet Sintetis: Rp", biaya_karet_sintetis)

print("\n" + "="*25)
print("TOTAL MODAL: Rp", total_modal)

