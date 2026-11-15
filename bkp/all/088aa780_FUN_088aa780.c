// FUN_088aa780 @ 088aa780 (size 604)

void FUN_088aa780(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x74);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x78) != *(int *)(iVar1 + 8)) {
      iVar1 = *(int *)(param_1 + 0x7c);
      goto LAB_088aa7dc;
    }
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
  }
  iVar1 = *(int *)(param_1 + 0x7c);
LAB_088aa7dc:
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x84);
  }
  else if (*(int *)(param_1 + 0x80) == *(int *)(iVar1 + 8)) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    iVar1 = *(int *)(param_1 + 0x84);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x84);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x98);
  }
  else if (*(int *)(param_1 + 0x88) == *(int *)(iVar1 + 8)) {
    iVar2 = *(int *)(iVar1 + 0x80);
    if ((iVar2 != 0) && (*(int *)(iVar1 + 0x84) == *(int *)(iVar2 + 8))) {
      (**(code **)(*(int *)(iVar2 + 0xb0) + 0xc))(iVar2 + *(short *)(*(int *)(iVar2 + 0xb0) + 8),3);
      iVar1 = *(int *)(param_1 + 0x84);
    }
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x98);
    }
    else {
      (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
      iVar1 = *(int *)(param_1 + 0x98);
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x98);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0xa4);
  }
  else if (*(int *)(param_1 + 0x9c) == *(int *)(iVar1 + 8)) {
    if (*(char *)(param_1 + 0x95) == '\0') {
      (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
      iVar1 = *(int *)(param_1 + 0xa4);
    }
    else {
      FUN_0894e5c4();
      iVar1 = *(int *)(param_1 + 0xa4);
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0xa4);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0xcc);
  }
  else if (*(int *)(param_1 + 0xa8) == *(int *)(iVar1 + 8)) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    iVar1 = *(int *)(param_1 + 0xcc);
  }
  else {
    iVar1 = *(int *)(param_1 + 0xcc);
  }
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  if (DAT_08a2784c == '\b') {
    FUN_08840588(DAT_08a27a00,0);
  }
  else {
    DAT_08a323e2 = 0;
    DAT_08a323ec = 0;
    FUN_0892a95c(7);
    DAT_08a27858 = DAT_08a27858 & 0xfffffff5;
    FUN_0883fe98(DAT_08a27a00);
    *(undefined4 *)(param_1 + 0x20) = 0;
    FUN_08916494(&DAT_089f22e0,0);
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

