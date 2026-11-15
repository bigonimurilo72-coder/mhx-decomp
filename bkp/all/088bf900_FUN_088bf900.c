// FUN_088bf900 @ 088bf900 (size 60)

byte FUN_088bf900(int param_1)

{
  bool bVar1;
  int iVar2;
  ushort uVar3;
  char cVar4;
  
  iVar2 = *(int *)(param_1 + 0xa8);
  cVar4 = '\x01';
  uVar3 = 0;
  if (iVar2 != 0) {
    bVar1 = true;
    if (*(int *)(param_1 + 0xac) != *(int *)(iVar2 + 8)) goto LAB_088bf930;
    cVar4 = *(char *)(iVar2 + 0x82);
    uVar3 = *(ushort *)(iVar2 + 0x314) & 0xff;
  }
  bVar1 = uVar3 < 0x11;
LAB_088bf930:
  return bVar1 | cVar4 != '\0';
}

