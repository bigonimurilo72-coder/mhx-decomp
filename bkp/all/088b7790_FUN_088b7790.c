// FUN_088b7790 @ 088b7790 (size 592)

void FUN_088b7790(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x24) == '\0') {
    iVar1 = *(int *)(param_1 + 0x70);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x90) == *(int *)(param_1 + 8)) {
        *(undefined4 *)(iVar1 + 0x84) = 0;
        iVar1 = *(int *)(param_1 + 0x70);
        iVar2 = *(int *)(iVar1 + 0x98);
      }
      else {
        iVar2 = *(int *)(iVar1 + 0x98);
      }
      if (iVar2 == *(int *)(param_1 + 8)) {
        *(undefined4 *)(iVar1 + 0x94) = 0;
      }
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x78);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x80);
    }
    else if (*(int *)(param_1 + 0x7c) == *(int *)(iVar1 + 8)) {
      (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
      *(undefined4 *)(param_1 + 0x78) = 0;
      iVar1 = *(int *)(param_1 + 0x80);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x80);
    }
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x78);
    }
    else if (*(int *)(param_1 + 0x84) == *(int *)(iVar1 + 8)) {
      (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
      *(undefined4 *)(param_1 + 0x80) = 0;
      iVar1 = *(int *)(param_1 + 0x78);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x78);
    }
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x98);
    }
    else if (*(int *)(param_1 + 0x7c) == *(int *)(iVar1 + 8)) {
      (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
      *(undefined4 *)(param_1 + 0x78) = 0;
      iVar1 = *(int *)(param_1 + 0x98);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x98);
    }
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x9c);
    }
    else if (*(int *)(param_1 + 0xa8) == *(int *)(iVar1 + 8)) {
      (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
      *(undefined4 *)(param_1 + 0x98) = 0;
      iVar1 = *(int *)(param_1 + 0x9c);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x9c);
    }
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x80);
    }
    else if (*(int *)(param_1 + 0xac) == *(int *)(iVar1 + 8)) {
      (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
      *(undefined4 *)(param_1 + 0x9c) = 0;
      iVar1 = *(int *)(param_1 + 0x80);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x80);
    }
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x90);
    }
    else if (*(int *)(param_1 + 0x84) == *(int *)(iVar1 + 8)) {
      (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
      *(undefined4 *)(param_1 + 0x80) = 0;
      iVar1 = *(int *)(param_1 + 0x90);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x90);
    }
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x94);
    }
    else if (*(int *)(param_1 + 0xa0) == *(int *)(iVar1 + 8)) {
      (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
      *(undefined4 *)(param_1 + 0x90) = 0;
      iVar1 = *(int *)(param_1 + 0x94);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x94);
    }
    if ((iVar1 != 0) && (*(int *)(param_1 + 0xa4) == *(int *)(iVar1 + 8))) {
      (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
      *(undefined4 *)(param_1 + 0x94) = 0;
    }
  }
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

