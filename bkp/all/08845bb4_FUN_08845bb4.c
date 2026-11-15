// FUN_08845bb4 @ 08845bb4 (size 332)

void FUN_08845bb4(int param_1)

{
  undefined2 uVar1;
  undefined1 auStack_30 [12];
  
  FUN_08806918();
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  if (*(char *)(param_1 + 0x6a) == '\0') {
    *(ushort *)(param_1 + 0x66) = *(ushort *)(param_1 + 0x66) ^ 0x8000;
    FUN_08926514(0x41400000,*(undefined2 *)(param_1 + 0x66),auStack_30);
    FUN_0880dc3c(0x40400000,0,0,0,param_1,param_1 + 0x2c4,auStack_30);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
    FUN_08804544(param_1,0x20044);
    uVar1 = *(undefined2 *)(param_1 + 0x66);
  }
  else {
    FUN_08926514(0x40e00000,*(ushort *)(param_1 + 0x66),auStack_30);
    FUN_0880dc3c(0x3f800000,0,0,0,param_1,param_1 + 0x2c4,auStack_30);
    uVar1 = *(undefined2 *)(param_1 + 0x66);
  }
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0xd;
  FUN_08926514(0x40c00000,uVar1,param_1 + 0x44);
  *(undefined2 *)(param_1 + 0x60) = 0xc000;
  *(undefined2 *)(param_1 + 100) = *(undefined2 *)(param_1 + 0x66);
  FUN_08845888(param_1);
  return;
}

