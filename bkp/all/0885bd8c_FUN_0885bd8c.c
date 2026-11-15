// FUN_0885bd8c @ 0885bd8c (size 364)

undefined4 FUN_0885bd8c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  
  iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),10);
  local_30 = *(undefined4 *)(iVar1 + 0x30);
  local_2c = *(undefined4 *)(iVar1 + 0x34);
  local_28 = *(undefined4 *)(iVar1 + 0x38);
  local_24 = *(float *)((&PTR_DAT_089b0e5c)[*(byte *)(param_1 + 0x6b)] + param_2 * 0xc);
  local_1c = 0;
  local_20 = *(float *)((int)((&PTR_DAT_089b0e5c)[*(byte *)(param_1 + 0x6b)] + param_2 * 0xc) + 4) +
             10.0;
  iVar1 = FUN_08818544(&DAT_089f2a00,param_2 + *(int *)(param_1 + 0x7c));
  if (iVar1 == 0) {
    if (local_24 <= *(float *)(param_1 + 0x2c)) {
      return 1;
    }
    fVar3 = (float)FUN_08926248(&local_30,&local_24);
    if (fVar3 <= 25.0) {
      uVar2 = 1;
      if ((&PTR_DAT_089b0e5c)[*(byte *)(param_1 + 0x6b)][param_2 * 0xc + 8] != '\0') {
        uVar2 = 2;
      }
      return uVar2;
    }
  }
  return 0;
}

