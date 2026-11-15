// FUN_08940de0 @ 08940de0 (size 220)

void FUN_08940de0(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x77) != '\0') {
    iVar1 = *(int *)(param_1 + 0xa8);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x9c);
    }
    else {
      if (*(int *)(param_1 + 0xac) == *(int *)(iVar1 + 8)) {
        *(undefined1 *)(iVar1 + 0x24) = 3;
      }
      iVar1 = *(int *)(param_1 + 0x9c);
    }
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x94);
      goto LAB_08940e54;
    }
    if (*(int *)(param_1 + 0xa0) != *(int *)(iVar1 + 8)) {
      iVar1 = *(int *)(param_1 + 0x94);
      goto LAB_08940e54;
    }
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
  }
  iVar1 = *(int *)(param_1 + 0x94);
LAB_08940e54:
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x90) == *(int *)(iVar1 + 8))) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

