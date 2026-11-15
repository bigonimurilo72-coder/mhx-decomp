// FUN_08935d0c @ 08935d0c (size 280)

void FUN_08935d0c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_08818544(&DAT_089f2a00,*(undefined1 *)(param_1 + 0x6b));
  if (iVar1 == 0) {
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
    FUN_0880b30c(0x41a00000,0x41a00000,0x41200000,param_1,param_1 + 0x324,param_1 + 0x2c);
    iVar1 = (uint)*(byte *)(param_1 + 0x6b) * 0xc;
    if (*(byte *)(param_1 + 0x6b) < 0x24) {
      FUN_0880b78c(param_1,PTR_DAT_089bb2c4[iVar1 + 9]);
    }
    else {
      FUN_0880b78c(param_1,PTR_DAT_089bb2c8[iVar1 + -0x1a7]);
    }
    FUN_0880b414(param_1,param_1 + 0x324,0x18,0x18,0x18,0x18);
    FUN_08806918(param_1);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined1 *)(param_1 + 0x24) = 1;
    return;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

