// FUN_08815214 @ 08815214 (size 164)

void FUN_08815214(int param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x90) = 0;
  iVar1 = param_1 + (uint)DAT_08a2784c * 4;
  iVar2 = *(int *)(iVar1 + 0xe4);
  iVar1 = (**(code **)(iVar2 + 0x44))(iVar1 + 0xe4 + (int)*(short *)(iVar2 + 0x40),param_2);
  if (iVar1 == 0) {
    DAT_08a27858 = DAT_08a27858 | 4;
  }
  else {
    FUN_088152b8(param_1,iVar1);
    if (DAT_08a27850 == '\x03') {
      DAT_08a27850 = '\a';
    }
    *(undefined1 *)(param_1 + 0x87) = 1;
  }
  return;
}

