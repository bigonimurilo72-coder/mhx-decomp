// FUN_088b8e10 @ 088b8e10 (size 160)

void FUN_088b8e10(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x78);
  *(undefined1 *)(param_1 + 0x31d) = 0;
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x7c) != *(int *)(iVar1 + 8)) {
      iVar1 = *(int *)(param_1 + 0x80);
      goto LAB_088b8e60;
    }
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x80);
LAB_088b8e60:
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x84) == *(int *)(iVar1 + 8))) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

