// FUN_088ace24 @ 088ace24 (size 364)

void FUN_088ace24(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x98);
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
    iVar1 = *(int *)(param_1 + 0x84);
  }
  else if (*(int *)(param_1 + 0xa8) == *(int *)(iVar1 + 8)) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    iVar1 = *(int *)(param_1 + 0x84);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x84);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0xcc);
  }
  else if (*(int *)(param_1 + 0x88) == *(int *)(iVar1 + 8)) {
    iVar2 = *(int *)(iVar1 + 0x80);
    if (iVar2 == 0) {
      iVar1 = *(int *)(param_1 + 0xcc);
    }
    else if (*(int *)(iVar1 + 0x84) == *(int *)(iVar2 + 8)) {
      (**(code **)(*(int *)(iVar2 + 0xb0) + 0xc))(iVar2 + *(short *)(*(int *)(iVar2 + 0xb0) + 8),3);
      iVar1 = *(int *)(param_1 + 0xcc);
    }
    else {
      iVar1 = *(int *)(param_1 + 0xcc);
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0xcc);
  }
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    *(undefined4 *)(param_1 + 0x44) = 0x3fd55326;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0xbfd55326;
  }
  *(undefined4 *)(param_1 + 0x10) = 0x41c00000;
  FUN_0880701c(param_1,0x2b,1,0x10);
  *(undefined1 *)(param_1 + 0x25) = 9;
  *(undefined1 *)(param_1 + 0x26) = 0;
  return;
}

