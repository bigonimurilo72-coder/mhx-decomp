// FUN_08918214 @ 08918214 (size 140)

undefined4 FUN_08918214(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (param_3 == 0) {
    iVar2 = sceIoCloseAsync(param_2);
    uVar1 = 0xffffffff;
    if (-1 < iVar2) {
      uVar3 = FUN_08917754(param_2);
      iVar2 = (int)((ulonglong)uVar3 >> 0x20);
      uVar1 = 0xffffffff;
      if ((iVar2 != DAT_089b5874 || DAT_089b5870 <= (uint)uVar3) && DAT_089b5874 <= iVar2) {
        uVar1 = param_2;
      }
    }
  }
  else {
    uVar1 = sceIoClose(param_2);
  }
  return uVar1;
}

