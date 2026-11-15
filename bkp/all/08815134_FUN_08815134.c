// FUN_08815134 @ 08815134 (size 124)

void FUN_08815134(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = param_1;
  do {
    *(undefined4 *)(iVar1 + 4) = 0;
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 4;
  } while (iVar2 < 0x20);
  if (DAT_08a2784c != 0xff) {
    param_1 = param_1 + (uint)DAT_08a2784c * 4;
    iVar1 = *(int *)(param_1 + 0xe4);
    (**(code **)(iVar1 + 0x3c))(param_1 + 0xe4 + (int)*(short *)(iVar1 + 0x38));
    return;
  }
  FUN_088147f8(param_1 + 0xe4);
  return;
}

