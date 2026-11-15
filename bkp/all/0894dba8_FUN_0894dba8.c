// FUN_0894dba8 @ 0894dba8 (size 164)

void FUN_0894dba8(int param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  FUN_089267d8(param_1 + 0xf0);
  uVar1 = FUN_08963d88(*(undefined4 *)(DAT_08a27a00 + 0xc4),5);
  FUN_08807928(param_1,(&DAT_089bc3a0)[*(byte *)(param_1 + 0x6b)],uVar1);
  if (*(int *)(param_1 + 0xcc) == 0) {
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
  }
  else {
    FUN_0894dc4c(param_1);
  }
  return;
}

