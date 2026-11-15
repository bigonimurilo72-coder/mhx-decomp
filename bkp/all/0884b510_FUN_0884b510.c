// FUN_0884b510 @ 0884b510 (size 352)

void FUN_0884b510(int param_1)

{
  uint uVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (*(char *)(param_1 + 0x6b) == '\0') {
    *(undefined1 *)(param_1 + 0x31c) = 0x1d;
  }
  else {
    *(undefined1 *)(param_1 + 0x31c) = 0x47;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  iVar2 = 0x3400;
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    iVar2 = 0xb400;
  }
  uVar1 = FUN_08922efc(&DAT_08a27878);
  uVar1 = iVar2 + ((uVar1 & 0xffff) * 0x1800 >> 0x10) & 0xffff;
  FUN_08926514(0x40c00000,uVar1,param_1 + 0x44);
  FUN_089267d8(param_1 + 0xf0);
  FUN_08807928(param_1,0x57,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) != 0) {
    *(float *)(*(int *)(param_1 + 0xcc) + 0x1c) =
         ((float)(uVar1 - 0xc000 & 0xffff) * 3.1415927 * 3.0517578e-05 * 180.0) / 3.1415927;
  }
  FUN_08804544(param_1,0x20006);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
  FUN_0884b794(param_1);
  return;
}

