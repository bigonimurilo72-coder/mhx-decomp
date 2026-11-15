// FUN_088a6a1c @ 088a6a1c (size 456)

void FUN_088a6a1c(int param_1)

{
  short sVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x88);
  if (iVar3 != 0) {
    if (*(int *)(param_1 + 0x8c) != *(int *)(iVar3 + 8)) {
      iVar3 = *(int *)(param_1 + 0x90);
      goto LAB_088a6a6c;
    }
    (**(code **)(*(int *)(iVar3 + 0xb0) + 0xc))(iVar3 + *(short *)(*(int *)(iVar3 + 0xb0) + 8),3);
  }
  iVar3 = *(int *)(param_1 + 0x90);
LAB_088a6a6c:
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 0x98);
  }
  else if (*(int *)(param_1 + 0x94) == *(int *)(iVar3 + 8)) {
    (**(code **)(*(int *)(iVar3 + 0xb0) + 0xc))(iVar3 + *(short *)(*(int *)(iVar3 + 0xb0) + 8),3);
    iVar3 = *(int *)(param_1 + 0x98);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x98);
  }
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 0x74);
  }
  else if (*(int *)(param_1 + 0x9c) == *(int *)(iVar3 + 8)) {
    (**(code **)(*(int *)(iVar3 + 0xb0) + 0xc))(iVar3 + *(short *)(*(int *)(iVar3 + 0xb0) + 8),3);
    iVar3 = *(int *)(param_1 + 0x74);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x74);
  }
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 0xa0);
  }
  else if (*(int *)(param_1 + 0x84) == *(int *)(iVar3 + 8)) {
    (**(code **)(*(int *)(iVar3 + 0xb0) + 0xc))(iVar3 + *(short *)(*(int *)(iVar3 + 0xb0) + 8),3);
    iVar3 = *(int *)(param_1 + 0xa0);
  }
  else {
    iVar3 = *(int *)(param_1 + 0xa0);
  }
  if (iVar3 == 0) {
    cVar2 = *(char *)(param_1 + 0x72);
  }
  else if (*(int *)(param_1 + 0xa4) == *(int *)(iVar3 + 8)) {
    FUN_0894e5c4();
    cVar2 = *(char *)(param_1 + 0x72);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x72);
  }
  *(undefined1 *)(param_1 + 0xe4) = 10;
  if (cVar2 == '\0') {
    FUN_0880701c(param_1,0x2c,1,0x10);
    sVar1 = *(short *)(param_1 + 0x66);
  }
  else {
    FUN_0880701c(param_1,0x2d,1,0x10);
    sVar1 = *(short *)(param_1 + 0x66);
  }
  *(undefined1 *)(param_1 + 0xe4) = 0;
  if (sVar1 == 0x4000) {
    *(undefined4 *)(param_1 + 0x44) = 0xbf4a1af1;
    *(undefined4 *)(param_1 + 0x50) = 0x3d25d470;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0x3f4a1af1;
    *(undefined4 *)(param_1 + 0x50) = 0xbd25d470;
  }
  *(undefined1 *)(param_1 + 0x25) = 10;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

