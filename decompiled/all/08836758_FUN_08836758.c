// FUN_08836758 @ 08836758 (size 2820)

void FUN_08836758(int param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  ushort uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  short *psVar12;
  int iVar13;
  
  uVar9 = 0;
  if ((*(char *)(param_1 + 9) == '\0') && (uVar9 = 0, *(char *)(param_1 + 0xd) == '\0')) {
    uVar9 = 1;
  }
  FUN_08835ab0(param_1,0,0x38,0xa0,0x18,0x126,0x33,uVar9,0);
  FUN_08835ab0(param_1,0xa0,0,0x10,0x10,0x1a6,0x35,4,1);
  iVar6 = FUN_08821744(&DAT_08a27828,0);
  uVar4 = *(undefined2 *)(&DAT_089ae0f0 + iVar6 * 4);
  iVar6 = FUN_08821744(&DAT_08a27828,0);
  FUN_08835ab0(param_1,uVar4,*(undefined2 *)(&DAT_089ae0f2 + iVar6 * 4),0x80,0x10,0x12f,0x35,2,1);
  iVar6 = FUN_08821744(&DAT_08a27828,0);
  FUN_08835ab0(param_1,0xb0,0,
               (int)((((uint)(byte)(&DAT_089ae0c3)[iVar6] * 3) / 2 + 3) * 0x10000) >> 0x10,8,0x168,
               0x41,4,0);
  uVar9 = 0;
  if ((*(char *)(param_1 + 9) == '\0') && (uVar9 = 0, *(char *)(param_1 + 0xd) == '\x01')) {
    uVar9 = 1;
  }
  FUN_08835ab0(param_1,0,0x38,0xa0,0x18,0x12e,0x4c,uVar9,0);
  FUN_08835ab0(param_1,0xb0,0,0x10,0x10,0x1ae,0x4e,4,1);
  iVar6 = FUN_08821744(&DAT_08a27828,1);
  uVar4 = *(undefined2 *)(&DAT_089ae12c + iVar6 * 4);
  iVar6 = FUN_08821744(&DAT_08a27828,1);
  FUN_08835ab0(param_1,uVar4,*(undefined2 *)(&DAT_089ae12e + iVar6 * 4),0x80,0x10,0x137,0x4e,2,1);
  iVar6 = FUN_08821744(&DAT_08a27828,1);
  FUN_08835ab0(param_1,0xb0,0,
               (int)((((uint)(byte)(&DAT_089ae0d2)[iVar6] * 3) / 2 + 3) * 0x10000) >> 0x10,8,0x170,
               0x5a,4,0);
  uVar9 = 0;
  if ((*(char *)(param_1 + 9) == '\0') && (*(char *)(param_1 + 0xd) == '\x02')) {
    uVar9 = 1;
  }
  FUN_08835ab0(param_1,0,0x38,0xa0,0x18,0x133,0x65,uVar9,0);
  FUN_08835ab0(param_1,0xc0,0,0x10,0x10,0x1b3,0x67,4,1);
  iVar6 = FUN_08821744(&DAT_08a27828,2);
  uVar4 = *(undefined2 *)(&DAT_089ae168 + iVar6 * 4);
  iVar6 = FUN_08821744(&DAT_08a27828,2);
  FUN_08835ab0(param_1,uVar4,*(undefined2 *)(&DAT_089ae16a + iVar6 * 4),0x80,0x10,0x13c,0x67,2,1);
  iVar6 = FUN_08821744(&DAT_08a27828,2);
  FUN_08835ab0(param_1,0xb0,0,
               (int)((((uint)(byte)(&DAT_089ae0e1)[iVar6] * 3) / 2 + 3) * 0x10000) >> 0x10,8,0x175,
               0x73,4,0);
  uVar7 = FUN_08821524(&DAT_08a27828);
  iVar6 = 0;
  if ((uVar7 & 0x80) != 0) {
    FUN_08835ab0(param_1,0,0,0xa0,0x18,(int)DAT_089ae1f8,(int)DAT_089ae1fa,
                 *(char *)(param_1 + 0xd) == '\x03',1);
    FUN_08835ab0(param_1,0xd0,0,0x10,0x10,(DAT_089ae1f8 + 0x80) * 0x10000 >> 0x10,
                 (DAT_089ae1fa + 2) * 0x10000 >> 0x10,5,1);
    FUN_08835ab0(param_1,DAT_089ae1a4,DAT_089ae1a6,0x80,0x10,(DAT_089ae1f8 + 9) * 0x10000 >> 0x10,
                 (DAT_089ae1fa + 2) * 0x10000 >> 0x10,2,1);
    iVar6 = 2;
    if ((*(ushort *)(param_1 + 6) & 1) == 0) {
      FUN_08834c60(param_1,1,(DAT_089ae1f8 + -0x26) * 0x10000 >> 0x10,
                   (DAT_089ae1fa + 1) * 0x10000 >> 0x10);
    }
  }
  if ((uVar7 & 0x10) != 0) {
    psVar12 = &DAT_089ae1f8 + iVar6;
    FUN_08835ab0(param_1,0,0,0xa0,0x18,(int)*psVar12,(int)(&DAT_089ae1fa)[iVar6],
                 (uint)*(byte *)(param_1 + 0xd) == (iVar6 >> 1) + 3U,1);
    FUN_08835ab0(param_1,0xe0,0,0x10,0x10,(*psVar12 + 0x80) * 0x10000 >> 0x10,
                 ((&DAT_089ae1fa)[iVar6] + 2) * 0x10000 >> 0x10,5,1);
    FUN_08835ab0(param_1,DAT_089ae1a8,DAT_089ae1aa,0x80,0x10,(*psVar12 + 9) * 0x10000 >> 0x10,
                 ((&DAT_089ae1fa)[iVar6] + 2) * 0x10000 >> 0x10,2,1);
    if ((*(ushort *)(param_1 + 6) & 2) != 0) {
      cVar1 = *(char *)(param_1 + 0xd);
      goto LAB_08836d20;
    }
    FUN_08834c60(param_1,1,(*psVar12 + -0x26) * 0x10000 >> 0x10,
                 ((&DAT_089ae1fa)[iVar6] + 1) * 0x10000 >> 0x10);
  }
  cVar1 = *(char *)(param_1 + 0xd);
LAB_08836d20:
  FUN_08835ab0(param_1,0,0x50,0xa0,0x18,0x130,0xb8,cVar1 == '\x05',0);
  FUN_08835ab0(param_1,0x98,0xb8,0x68,0x10,0x14b,0xbb,8,0);
  if (*(char *)(param_1 + 9) == '\0') {
    uVar8 = (ushort)*(byte *)(param_1 + 0xd);
    if (uVar8 < 3) {
      iVar13 = param_1 + 0x70;
      sVar5 = FUN_08821744(&DAT_08a27828);
      uVar9 = FUN_08807ed4(iVar13,uVar8 * 0xf + sVar5 + -0x7fa9);
      FUN_08808168(iVar13,0x10,0xd6,0,uVar9,0xff,0xfff7,0x10,0x10);
      uVar9 = FUN_08807ed4(iVar13,0x8089);
      FUN_08808168(iVar13,0xd6,0xfc,0,uVar9,0xff,0xfff7,0x10,0x10);
      bVar2 = *(byte *)(param_1 + 0xd);
      iVar6 = FUN_08821744(&DAT_08a27828);
      FUN_088080c0(iVar13,0x136,0xfc,0,&DAT_089a6cc0,(&DAT_089ae0c3)[(uint)bVar2 * 0xf + iVar6]);
    }
    else if (uVar8 == 3) {
      iVar13 = param_1 + 0x70;
      if (iVar6 == 0) {
        uVar9 = FUN_08807ed4(iVar13,0x8085);
        FUN_08808168(iVar13,0x10,0xd6,0,uVar9,0xff,0xfff7,0x10,0x10);
      }
      else {
        uVar9 = FUN_08807ed4(iVar13,0x8084);
        FUN_08808168(iVar13,0x10,0xd6,0,uVar9,0xff,0xfff7,0x10,0x10);
      }
    }
    else if (uVar8 == 4) {
      uVar9 = FUN_08807ed4(param_1 + 0x70,0x8085);
      FUN_08808168(param_1 + 0x70,0x10,0xd6,0,uVar9,0xff,0xfff7,0x10,0x10);
    }
    else if (uVar8 == 5) {
      uVar9 = FUN_08807ed4(param_1 + 0x70,0x808a);
      FUN_08808168(param_1 + 0x70,0x10,0xd6,0,uVar9,0xff,0xfff7,0x10,0x10);
    }
  }
  FUN_08835ab0(param_1,0,0,0xb0,0x18,0x100,0x1b,0,0);
  FUN_08835ab0(param_1,0x180,0,0x38,0x18,0x1ac,0x1c,1,3);
  uVar7 = FUN_08821524(&DAT_08a27828);
  iVar6 = 0;
  uVar10 = 0;
  uVar11 = 1;
  do {
    if ((uVar7 & uVar11) != 0) {
      iVar6 = iVar6 + 1;
    }
    uVar10 = uVar10 + 1;
    uVar11 = 1 << (uVar10 & 0x1f);
  } while (uVar10 < 8);
  uVar7 = iVar6 * 3 + 8;
  FUN_08835ab0(param_1,0,0x18,(int)((uVar7 * 5 + 4) * 0x10000) >> 0x10,0x10,0x105,0x1e,3,0);
  iVar6 = FUN_08821744(&DAT_08a27828,0);
  bVar2 = (&DAT_089ae0c3)[iVar6];
  iVar6 = FUN_08821744(&DAT_08a27828,1);
  bVar3 = (&DAT_089ae0d2)[iVar6];
  iVar6 = FUN_08821744(&DAT_08a27828,2);
  uVar10 = (uint)bVar2 + (uint)bVar3 + (uint)(byte)(&DAT_089ae0e1)[iVar6] & 0xff;
  FUN_08835ab0(param_1,uVar10 / 10 << 3,0x48,8,0x10,0x1b5,0x1e,2,3);
  FUN_08835ab0(param_1,uVar10 % 10 << 3,0x48,8,0x10,0x1bc,0x1e,2,3);
  FUN_08835ab0(param_1,0x50,0x48,8,0x10,0x1c3,0x1e,2,3);
  if ((DAT_08a323d0 & 2) == 0) {
    FUN_08835ab0(param_1,(uVar7 / 10 & 0x1fff) << 3,0x48,8,0x10,0x1cb,0x1e,2,3);
    FUN_08835ab0(param_1,uVar7 % 10 << 3,0x48,8,0x10,0x1d2,0x1e,2,3);
  }
  else {
    FUN_08835ab0(param_1,0x58,0x48,0x10,0x10,0x1ca,0x1e,2,3);
  }
  if (0x20 < uVar10) {
    uVar10 = 0x20;
  }
  FUN_08835ab0(param_1,0,0x28,(int)((uVar10 * 5 + 4) * 0x10000) >> 0x10,0x10,0x105,0x1e,3,0);
  return;
}

