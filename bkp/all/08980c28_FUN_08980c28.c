// FUN_08980c28 @ 08980c28 (size 80)

int FUN_08980c28(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  bVar1 = *(byte *)(param_1 + 0x19ce);
  iVar3 = param_2;
  uVar4 = param_1 + 0x19b8;
  while ((iVar2 = iVar3 + -1, iVar3 = param_2, (bVar1 & 1) != 0 || (iVar3 = iVar2, iVar2 != 0))) {
    if (param_1 + 0x39b8U <= uVar4 + 0x20) {
      return 0;
    }
    bVar1 = *(byte *)(uVar4 + 0x36);
    uVar4 = uVar4 + 0x20;
  }
  return uVar4 + param_2 * -0x20 + 0x20;
}

