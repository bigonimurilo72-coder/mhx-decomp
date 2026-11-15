// FUN_088fd938 @ 088fd938 (size 144)

undefined4 FUN_088fd938(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_08818574(&DAT_089f2a00,0x9a,0);
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = DAT_089f2a04;
  }
  if (iVar3 != 0) {
    uVar2 = 0;
    if ((*(char *)(iVar3 + 0x24) == '\x03') || (*(char *)(iVar3 + 0x24) == '\x02')) {
      uVar2 = 1;
    }
    return uVar2;
  }
  return 1;
}

