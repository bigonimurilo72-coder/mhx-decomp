// FUN_088f2710 @ 088f2710 (size 116)

undefined4 FUN_088f2710(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_08818574(&DAT_089f2a00,0x98,0);
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = DAT_089f2a04;
  }
  uVar2 = 1;
  if ((iVar3 != 0) &&
     ((*(char *)(iVar3 + 0x24) == '\x02' || (uVar2 = 0, *(char *)(iVar3 + 0x24) == '\x03')))) {
    uVar2 = 1;
  }
  return uVar2;
}

