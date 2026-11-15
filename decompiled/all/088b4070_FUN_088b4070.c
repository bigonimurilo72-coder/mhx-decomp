// FUN_088b4070 @ 088b4070 (size 504)

void FUN_088b4070(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x74);
  }
  else if (*(int *)(iVar1 + 0x74) == *(int *)(param_1 + 8)) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    iVar1 = *(int *)(param_1 + 0x74);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x74);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x78);
  }
  else if (*(int *)(iVar1 + 0x74) == *(int *)(param_1 + 8)) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    iVar1 = *(int *)(param_1 + 0x78);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x78);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x7c);
  }
  else if (*(int *)(iVar1 + 0x74) == *(int *)(param_1 + 8)) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    iVar1 = *(int *)(param_1 + 0x7c);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x7c);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x80);
  }
  else if (*(int *)(iVar1 + 0x84) == *(int *)(param_1 + 8)) {
    iVar2 = *(int *)(iVar1 + 0x88);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x74) == *(int *)(iVar2 + 8))) {
      (**(code **)(*(int *)(iVar2 + 0xb0) + 0xc))(iVar2 + *(short *)(*(int *)(iVar2 + 0xb0) + 8),3);
      iVar1 = *(int *)(param_1 + 0x7c);
    }
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    }
    iVar1 = *(int *)(param_1 + 0x80);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x80);
  }
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x84) == *(int *)(param_1 + 8))) {
    iVar2 = *(int *)(iVar1 + 0x88);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x74) == *(int *)(iVar2 + 8))) {
      (**(code **)(*(int *)(iVar2 + 0xb0) + 0xc))(iVar2 + *(short *)(*(int *)(iVar2 + 0xb0) + 8),3);
      iVar1 = *(int *)(param_1 + 0x80);
    }
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    }
  }
  FUN_08840588(DAT_08a27a00,1);
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

