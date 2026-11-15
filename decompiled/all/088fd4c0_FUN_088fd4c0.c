// FUN_088fd4c0 @ 088fd4c0 (size 160)

void FUN_088fd4c0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar2 = 0;
  do {
    iVar1 = *(int *)(param_1 + iVar2 + 0x88);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
      *(undefined4 *)(param_1 + iVar2 + 0x88) = 0;
    }
    uVar3 = uVar3 + 1 & 0xff;
    iVar2 = uVar3 << 2;
  } while (uVar3 < 6);
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

