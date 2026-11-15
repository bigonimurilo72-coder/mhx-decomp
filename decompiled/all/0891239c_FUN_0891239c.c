// FUN_0891239c @ 0891239c (size 392)

void FUN_0891239c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  
  if ((0 < param_2) && (iVar1 = FUN_08924df4(&DAT_08a27820,10,0), iVar1 != 0)) {
    *(int *)(*(int *)(param_1 + 0x4c) + 0x584) = iVar1;
    *(int *)(*(int *)(param_1 + 0x4c) + 0x588) = param_2;
    *(int *)(*(int *)(param_1 + 0x4c) + 0x58c) = param_2;
  }
  if ((0 < param_3) && (iVar1 = FUN_08924df4(&DAT_08a27820,0xb,0), iVar1 != 0)) {
    *(int *)(*(int *)(param_1 + 0x4c) + 0x594) = iVar1;
    *(int *)(*(int *)(param_1 + 0x4c) + 0x598) = param_3;
    *(int *)(*(int *)(param_1 + 0x4c) + 0x59c) = param_3;
  }
  if ((0 < param_4) && (iVar1 = FUN_08924df4(&DAT_08a27820,0xc,0), iVar1 != 0)) {
    *(int *)(*(int *)(param_1 + 0x4c) + 0x5a4) = iVar1;
    *(int *)(*(int *)(param_1 + 0x4c) + 0x5a8) = param_4;
    *(int *)(*(int *)(param_1 + 0x4c) + 0x5ac) = param_4;
  }
  if ((0 < param_5) && (iVar1 = FUN_08924df4(&DAT_08a27820,0xd,0), iVar1 != 0)) {
    *(int *)(*(int *)(param_1 + 0x4c) + 0x5b4) = iVar1;
    *(int *)(*(int *)(param_1 + 0x4c) + 0x5b8) = param_5;
    *(int *)(*(int *)(param_1 + 0x4c) + 0x5bc) = param_5;
  }
  if ((0 < param_6) && (iVar1 = FUN_08924df4(&DAT_08a27820,0xe,0), iVar1 != 0)) {
    *(int *)(param_1 + 0x38) = iVar1;
    *(int *)(param_1 + 0x3c) = param_6;
    *(int *)(param_1 + 0x40) = param_6;
    *(int *)(*(int *)(param_1 + 0x4c) + 0x5c4) = param_1 + 0x38;
  }
  return;
}

