// FUN_088042fc @ 088042fc (size 80)

void FUN_088042fc(int param_1,uint param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x20);
    *(undefined **)(param_1 + 0xb0) = &DAT_089cb148;
    if (iVar1 != 0) {
      *(byte *)(iVar1 + 0x11) = *(byte *)(iVar1 + 0x11) & 0xfe;
    }
    *(undefined4 *)(param_1 + 8) = 0;
    if ((param_2 & 1) != 0) {
      FUN_08922ed4();
    }
  }
  return;
}

