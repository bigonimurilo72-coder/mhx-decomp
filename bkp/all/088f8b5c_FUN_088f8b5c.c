// FUN_088f8b5c @ 088f8b5c (size 244)

void FUN_088f8b5c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar1 + 8))) {
    *(ushort *)(iVar1 + 0xae) = *(ushort *)(iVar1 + 0xae) & 0xfffb;
  }
  FUN_08952de8(1,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
  FUN_08952f40(0x3f000000,param_1 + 0x2c,5);
  iVar1 = *(int *)(param_1 + 0x90);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x98);
  }
  else if (*(int *)(param_1 + 0x94) == *(int *)(iVar1 + 8)) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    iVar1 = *(int *)(param_1 + 0x98);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x98);
  }
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x9c) == *(int *)(iVar1 + 8))) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

