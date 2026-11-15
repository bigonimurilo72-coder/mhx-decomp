// FUN_0884b138 @ 0884b138 (size 236)

void FUN_0884b138(int param_1)

{
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x1c;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    *(undefined4 *)(param_1 + 0x44) = 0x40c00000;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0xc0c00000;
  }
  FUN_089267d8(param_1 + 0xf0);
  FUN_08807928(param_1,0x56,param_1 + 0xf0);
  if ((*(int *)(param_1 + 0xcc) != 0) && (*(short *)(param_1 + 0x66) == -0x4000)) {
    FUN_0895b234(*(int *)(param_1 + 0xcc),1,0);
  }
  FUN_08804544(param_1,0x20006);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
  FUN_0884b39c(param_1);
  return;
}

