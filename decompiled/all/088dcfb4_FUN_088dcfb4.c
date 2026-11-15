// FUN_088dcfb4 @ 088dcfb4 (size 240)

void FUN_088dcfb4(int param_1)

{
  int iVar1;
  float fVar2;
  float local_10 [2];
  
  local_10[0] = 3590.0;
  local_10[1] = 3885.0;
  if (local_10[*(byte *)(param_1 + 0x6b)] <= *(float *)(DAT_08a27a00 + 0x2c)) {
    iVar1 = (uint)*(byte *)(param_1 + 0x6b) * 0xc;
    *(float *)(param_1 + 0x44) = *(float *)(&DAT_089b4120 + iVar1) - *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x48) = *(float *)(&DAT_089b4124 + iVar1) - *(float *)(param_1 + 0x30);
    fVar2 = *(float *)(&DAT_089b4128 + iVar1);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    *(float *)(param_1 + 0x4c) = fVar2 - *(float *)(param_1 + 0x34);
    FUN_08926070(param_1 + 0x44,param_1 + 0x44);
    FUN_088dc1ec(param_1);
    *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x48);
  }
  else {
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
  }
  return;
}

