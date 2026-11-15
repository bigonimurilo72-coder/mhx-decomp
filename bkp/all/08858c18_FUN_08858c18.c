// FUN_08858c18 @ 08858c18 (size 320)

void FUN_08858c18(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  FUN_089267d8(param_1 + 0xf0);
  FUN_08807928(param_1,0x6a,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) == 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
    return;
  }
  *(undefined1 *)(param_1 + 0x6c) = 1;
  uVar1 = *(undefined4 *)(DAT_08a27a00 + 0x30);
  uVar2 = *(undefined4 *)(DAT_08a27a00 + 0x34);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x41e00000,0x42480000,0xc1200000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x45;
  if (*(float *)(param_1 + 0x30) < DAT_08a27970) {
    FUN_0894d4b0(param_1);
    *(undefined1 *)(param_1 + 0x24) = 5;
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x31d) = 0;
  }
  return;
}

