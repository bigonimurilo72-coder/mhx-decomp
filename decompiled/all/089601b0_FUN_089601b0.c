// FUN_089601b0 @ 089601b0 (size 400)

void FUN_089601b0(uint *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  float fVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  uVar1 = *param_1;
  if ((uVar1 & 1) == 0) {
    if (((uVar1 & 0x200) == 0) && ((uVar1 & 0x20) == 0)) {
      puVar2 = (undefined4 *)param_1[0x22];
      local_30 = *puVar2;
      local_2c = puVar2[1];
      local_28 = puVar2[2];
      fVar3 = (float)param_1[0x21];
      local_24 = 0x3f800000;
      FUN_08926644(&local_20,&DAT_089ef750 + DAT_089f2290 * 0x1600,&local_30);
      local_20 = fVar3 + local_20;
      local_1c = fVar3 + local_1c;
      local_18 = fVar3 + local_18;
      uVar1 = 0;
      local_14 = fVar3 + local_14;
      if (local_20 < 0.0) {
        uVar1 = 0x10;
      }
      if (local_1c < 0.0) {
        uVar1 = uVar1 | 0x20;
      }
      if (local_18 < 0.0) {
        uVar1 = uVar1 | 0x40;
      }
      if (local_14 < 0.0) {
        uVar1 = uVar1 | 0x80;
      }
      if (uVar1 != 0) {
        return;
      }
    }
    FUN_08962210(param_1);
    if (param_2 == 0) {
      FUN_0897d80c(&DAT_089ef690,param_1[0x43],param_1[0x44],1);
    }
  }
  return;
}

