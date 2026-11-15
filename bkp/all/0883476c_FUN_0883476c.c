// FUN_0883476c @ 0883476c (size 568)

undefined4 FUN_0883476c(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  *(undefined1 *)(param_1 + 0x5b) = 0;
  bVar2 = FUN_08821524(&DAT_08a27828);
  uVar6 = 0;
  iVar7 = 0;
  do {
    uVar4 = 0;
    iVar5 = iVar7 - uVar6;
    do {
      if ((((bVar2 & (&DAT_089ae088)[iVar5]) != 0) &&
          (iVar3 = FUN_088346a8(param_1,uVar4,uVar6), iVar3 == 1)) &&
         (((uint)*(ushort *)(param_1 + uVar6 * 2) & 1 << (uVar4 & 0x1f)) == 0)) {
        bVar1 = *(byte *)(param_1 + 0x5b);
        *(char *)(param_1 + (uint)bVar1 + 0x2c) = (char)iVar5;
        *(byte *)(param_1 + 0x5b) = bVar1 + 1;
      }
      uVar4 = uVar4 + 1 & 0xff;
      iVar5 = (iVar7 - uVar6) + uVar4;
    } while (uVar4 < 0xf);
    uVar6 = uVar6 + 1 & 0xff;
    iVar7 = uVar6 << 4;
  } while (uVar6 < 3);
  if (((bVar2 & 0x80) != 0) && ((*(ushort *)(param_1 + 6) & 1) == 0)) {
    bVar1 = *(byte *)(param_1 + 0x5b);
    *(undefined1 *)(param_1 + (uint)bVar1 + 0x2c) = 0x2d;
    *(byte *)(param_1 + 0x5b) = bVar1 + 1;
  }
  if (((bVar2 & 0x10) != 0) && ((*(ushort *)(param_1 + 6) & 2) == 0)) {
    bVar2 = *(byte *)(param_1 + 0x5b);
    *(undefined1 *)(param_1 + (uint)bVar2 + 0x2c) = 0x2e;
    *(byte *)(param_1 + 0x5b) = bVar2 + 1;
  }
  if ((DAT_08a32130 & 0xc008) == 0) {
    if ((DAT_08a32138 & 0x40010) == 0) {
      if (((DAT_08a32138 & 0x100040) != 0) &&
         (*(byte *)(param_1 + 0x12) + 4 < (uint)*(byte *)(param_1 + 0x5b))) {
        *(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) + 1;
        FUN_089165dc(&DAT_089f22e0,3);
      }
    }
    else if (*(char *)(param_1 + 0x12) != '\0') {
      *(char *)(param_1 + 0x12) = *(char *)(param_1 + 0x12) + -1;
      FUN_089165dc(&DAT_089f22e0,3);
    }
  }
  else {
    FUN_089165dc(&DAT_089f22e0,0);
    *(undefined1 *)(param_1 + 8) = 1;
    *(undefined1 *)(param_1 + 9) = 0;
  }
  return 0;
}

