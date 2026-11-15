// FUN_088423a8 @ 088423a8 (size 120)

void FUN_088423a8(int param_1)

{
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0x40000000;
  *(float *)(param_1 + 0x44) = -*(float *)(param_1 + 0x44);
  *(undefined1 *)(param_1 + 0x24) = 1;
  FUN_08804544(param_1,0x10015);
  if (*(int *)(param_1 + 0xcc) != 0) {
    FUN_0895b2b8(*(int *)(param_1 + 0xcc),0,0);
    FUN_0895b2b8(*(undefined4 *)(param_1 + 0xcc),1,0);
  }
  return;
}

