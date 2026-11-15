// FUN_088d8c4c @ 088d8c4c (size 588)

void FUN_088d8c4c(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  FUN_08807100();
  if ((*(int *)(param_1 + 0x7c) == 0) && (uVar1 = FUN_08922efc(&DAT_08a27878), uVar1 % 3 == 0)) {
    *(undefined1 *)(param_1 + 0x25) = 8;
    FUN_0880701c(param_1,2,1,0x10);
    *(undefined1 *)(param_1 + 0xaf) = 0;
    iVar2 = FUN_088052c8(0x140);
    iVar3 = 0;
    if (iVar2 != 0) {
      FUN_088074ac(iVar2);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cdbb8;
      iVar3 = iVar2;
    }
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0x70) = param_1;
    }
  }
  else if (80.0 < *(float *)(param_1 + 0x2c) - *(float *)(DAT_08a27a00 + 0x2c)) {
    *(undefined1 *)(param_1 + 0x25) = 6;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0x43700000;
    *(undefined4 *)(param_1 + 0x14) = 0x41700000;
    *(undefined4 *)(param_1 + 0x18) = 0;
    iVar2 = FUN_088052c8(0x140);
    iVar3 = 0;
    if (iVar2 != 0) {
      FUN_088074ac(iVar2);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cdb98;
      iVar3 = iVar2;
    }
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x7c);
    }
    else {
      *(int *)(iVar3 + 0x70) = param_1;
      *(undefined1 *)(iVar3 + 0x6b) = 0;
      iVar3 = *(int *)(param_1 + 0x7c);
    }
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 0x26) = 0;
      FUN_0880701c(param_1,4,0,0x10);
      *(undefined4 *)(param_1 + 0x88) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x26) = 1;
      FUN_0880701c(param_1,6,0,0x10);
      *(undefined4 *)(param_1 + 0x88) = 0;
    }
    *(undefined1 *)(param_1 + 0xac) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x25) = 7;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0x43700000;
    *(undefined4 *)(param_1 + 0x14) = 0x41700000;
    *(undefined4 *)(param_1 + 0x18) = 0;
    iVar2 = FUN_088052c8(0x140);
    iVar3 = 0;
    if (iVar2 != 0) {
      FUN_088074ac(iVar2);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cdb98;
      iVar3 = iVar2;
    }
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0x70) = param_1;
      *(undefined1 *)(iVar3 + 0x6b) = 1;
    }
    if (*(int *)(param_1 + 0x7c) == 0) {
      *(undefined1 *)(param_1 + 0x26) = 0;
      FUN_0880701c(param_1,4,0,0x10);
      *(undefined4 *)(param_1 + 0x88) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x26) = 1;
      FUN_0880701c(param_1,5,0,0x10);
      *(undefined4 *)(param_1 + 0x88) = 0;
    }
    *(undefined1 *)(param_1 + 0xac) = 0;
  }
  return;
}

