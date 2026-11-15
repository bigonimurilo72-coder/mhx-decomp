// FUN_08834170 @ 08834170 (size 320)

void FUN_08834170(int param_1)

{
  byte bVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  FUN_08834158();
  bVar1 = FUN_08821524(&DAT_08a27828);
  uVar6 = 0;
  iVar4 = 0;
  do {
    uVar5 = 0;
    puVar3 = (ushort *)(param_1 + uVar6 * 2);
    iVar2 = iVar4 - uVar6;
    do {
      if (((bVar1 & (&DAT_089ae088)[iVar2]) != 0) &&
         (iVar2 = FUN_088346a8(param_1,uVar5,uVar6), iVar2 == 1)) {
        *puVar3 = *puVar3 | (ushort)(1 << (uVar5 & 0x1f));
      }
      uVar5 = uVar5 + 1 & 0xff;
      iVar2 = (iVar4 - uVar6) + uVar5;
    } while (uVar5 < 0xf);
    uVar6 = uVar6 + 1 & 0xff;
    iVar4 = uVar6 << 4;
  } while (uVar6 < 3);
  if ((bVar1 & 0x80) != 0) {
    FUN_088216b8(&DAT_08a27828,4);
    *(undefined2 *)(param_1 + 6) = 1;
  }
  if ((bVar1 & 0x10) != 0) {
    FUN_088216b8(&DAT_08a27828,2);
    *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) | 2;
  }
  return;
}

