
  const karet_alami = 3;
  const karet_sintetis = 1.5;
  const harga_karet_alami = 22000;
  const harga_karet_sintetis = 18000;
  const konversi_kuintal = 100;
  let B = 4;

  const kebutuhan_karet_alami_kg = B * karet_alami; 
  const kebutuhan_karet_sintetis_kg = B * karet_sintetis;

  const kebutuhan_karet_alami_kuintal = ("float", kebutuhan_karet_alami_kg / konversi_kuintal);
  const kebutuhan_karet_sintetis_kuintal = ("float", kebutuhan_karet_sintetis_kg / konversi_kuintal);
  const biaya_karet_alami = kebutuhan_karet_alami_kg * harga_karet_alami;
  const biaya_karet_sintetis = kebutuhan_karet_sintetis_kg * harga_karet_sintetis;
  const total_modal = biaya_karet_alami + biaya_karet_sintetis;

  console.log("\n" + '='.repeat(20));
  console.log("HASIL PERHITUNGAN");
  console.log("\n" + '='.repeat(20));

  console.log("Kebutuhan karet alami (kg): " + kebutuhan_karet_alami_kg);
  console.log("Kebutuhan karet sintetis (kg): " + kebutuhan_karet_sintetis_kg);

  console.log("Kebutuhan karet alami (kuintal): " + kebutuhan_karet_alami_kuintal);
  console.log("Kebutuhan karet sintetis (kuintal): " + kebutuhan_karet_sintetis_kuintal);

  
console.log("Biaya karet alami: Rp. " + biaya_karet_alami);
console.log("Biaya karet sintetis: Rp. " + biaya_karet_sintetis);

console.log("\n" + '='.repeat(20));
console.log("Total modal: Rp. " + total_modal);