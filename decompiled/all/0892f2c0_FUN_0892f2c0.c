// FUN_0892f2c0 @ 0892f2c0 (size 136)

void FUN_0892f2c0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = param_1;
  do {
    if (*(int *)(iVar1 + 0x70) != 0) {
      *(undefined1 *)(*(int *)(iVar1 + 0x70) + 0x24) = 3;
      *(undefined4 *)(iVar1 + 0x70) = 0;
    }
    uVar2 = uVar2 + 1;
    iVar1 = iVar1 + 4;
  } while (uVar2 < 5);
  if (*(int *)(param_1 + 0x88) == 0) {
    iVar1 = *(int *)(param_1 + 0x8c);
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 0x88) + 0x24) = 3;
    *(undefined4 *)(param_1 + 0x88) = 0;
    iVar1 = *(int *)(param_1 + 0x8c);
  }
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

