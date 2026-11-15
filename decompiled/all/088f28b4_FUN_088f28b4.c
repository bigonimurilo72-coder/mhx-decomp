// FUN_088f28b4 @ 088f28b4 (size 120)

void FUN_088f28b4(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar2 = param_1;
  do {
    iVar1 = *(int *)(iVar2 + 0x70);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
      *(undefined4 *)(iVar2 + 0x70) = 0;
    }
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 4;
  } while (uVar3 < 10);
  *(undefined4 *)(param_1 + 0x98) = 0;
  return;
}

