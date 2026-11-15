// FUN_0880786c @ 0880786c (size 80)

void FUN_0880786c(int param_1,undefined1 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xc4) != 0) {
    FUN_08962fd8(*(int *)(param_1 + 0xc4),param_2);
    iVar1 = *(int *)(param_1 + 0xc4);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x40);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar1 + 0x44);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar1 + 0x48);
  }
  return;
}

