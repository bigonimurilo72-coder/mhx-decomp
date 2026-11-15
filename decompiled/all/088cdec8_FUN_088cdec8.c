// FUN_088cdec8 @ 088cdec8 (size 192)

void FUN_088cdec8(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x90;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,0,0x10);
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined2 *)(param_1 + 0x316) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 0x15;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  iVar1 = *(int *)(param_1 + 0xa8);
  *(undefined4 *)(param_1 + 0x10) = 0;
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) == *(int *)(param_1 + 0xac))) {
    FUN_08962dc4(0,0,*(undefined4 *)(param_1 + 0xc4),0,*(undefined4 *)(iVar1 + 0xc4),1);
  }
  return;
}

