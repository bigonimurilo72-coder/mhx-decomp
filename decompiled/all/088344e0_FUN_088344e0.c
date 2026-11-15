// FUN_088344e0 @ 088344e0 (size 452)

undefined4 FUN_088344e0(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  bVar1 = FUN_08821524(&DAT_08a27828);
  uVar5 = 0;
  iVar3 = 0;
  do {
    uVar4 = 0;
    iVar2 = iVar3 - uVar5;
    do {
      if ((((bVar1 & (&DAT_089ae088)[iVar2]) != 0) &&
          (iVar2 = FUN_088346a8(param_1,uVar4,uVar5), iVar2 == 1)) &&
         (((uint)*(ushort *)(param_1 + uVar5 * 2) & 1 << (uVar4 & 0x1f)) == 0)) {
        *(undefined1 *)(param_1 + 0xb) = 1;
        return 1;
      }
      uVar4 = uVar4 + 1 & 0xff;
      iVar2 = (iVar3 - uVar5) + uVar4;
    } while (uVar4 < 0xf);
    uVar5 = uVar5 + 1 & 0xff;
    iVar3 = uVar5 << 4;
  } while (uVar5 < 3);
  if (((bVar1 & 0x80) != 0) && ((*(ushort *)(param_1 + 6) & 1) == 0)) {
    *(undefined1 *)(param_1 + 0xb) = 1;
    return 1;
  }
  if (((bVar1 & 0x10) != 0) && ((*(ushort *)(param_1 + 6) & 2) == 0)) {
    *(undefined1 *)(param_1 + 0xb) = 1;
    return 1;
  }
  return 0;
}

