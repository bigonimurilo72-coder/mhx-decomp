// FUN_08819650 @ 08819650 (size 188)

void FUN_08819650(int param_1,uint param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x70);
    *(undefined **)(param_1 + 0xb0) = &DAT_089cb360;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x74);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
      *(undefined4 *)(param_1 + 0x74) = 0;
    }
    *(undefined **)(param_1 + 0xb0) = &DAT_089cb188;
    FUN_08807550(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_0880537c(param_1);
    }
  }
  return;
}

