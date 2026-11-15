// FUN_088c8728 @ 088c8728 (size 108)

void FUN_088c8728(int param_1)

{
  int iVar1;
  
  if ((((*(byte *)(param_1 + 0x6b) & 0x7f) == 1) && (iVar1 = *(int *)(param_1 + 0x70), iVar1 != 0))
     && (*(int *)(param_1 + 0x74) == *(int *)(iVar1 + 8))) {
    *(undefined1 *)(iVar1 + 0x7f) = 0;
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

