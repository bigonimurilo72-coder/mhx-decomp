// FUN_0883726c @ 0883726c (size 2724)

void FUN_0883726c(int param_1)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  short *psVar9;
  short *psVar10;
  uint uVar11;
  
  iVar5 = (uint)*(byte *)(param_1 + 0xd) * 4;
  FUN_08835ab0(param_1,0,0x68,0xa0,0x18,(int)*(short *)(&DAT_089ae200 + iVar5),
               (int)*(short *)(&DAT_089ae202 + iVar5),2,0);
  FUN_08835ab0(param_1,0x70,0xa8,0x28,0x20,0x44,0x15,1,2);
  iVar5 = (int)(((uint)*(byte *)(param_1 + 0xe) * -0x2e + 0x48) * 0x10000) >> 0x10;
  if (*(char *)(param_1 + 0xd) == '\0') {
    FUN_08835ab0(param_1,0,0xb0,0x20,0x18,iVar5,0x18,9,0);
    uVar6 = (uint)*(byte *)(param_1 + 0xe);
    if (*(char *)(param_1 + 0x28) == '\x02') {
      iVar5 = (int)((uVar6 * -0x2e + 0x76) * 0x10000) >> 0x10;
      if (*(char *)(param_1 + 0x17) == '\x01') {
        FUN_08835ab0(param_1,0x20,0xb0,0x20,0x18,iVar5,0x18,10,0);
        uVar6 = (uint)*(byte *)(param_1 + 0xe);
      }
      else {
        FUN_08835ab0(param_1,0x40,0xb0,0x20,0x18,iVar5,0x18,0x10,0);
        uVar6 = (uint)*(byte *)(param_1 + 0xe);
      }
    }
    else if (*(char *)(param_1 + 0x28) == '\x03') {
      FUN_08835ab0(param_1,0x20,0xb0,0x20,0x18,(int)((uVar6 * -0x2e + 0x76) * 0x10000) >> 0x10,0x18,
                   10,0);
      FUN_08835ab0(param_1,0x40,0xb0,0x20,0x18,
                   (int)(((uint)*(byte *)(param_1 + 0xe) * -0x2e + 0xa4) * 0x10000) >> 0x10,0x18,
                   0x10,0);
      uVar6 = (uint)*(byte *)(param_1 + 0xe);
    }
  }
  else if (*(char *)(param_1 + 0xd) == '\x01') {
    FUN_08835ab0(param_1,0,200,0x20,0x18,iVar5,0x18,0x11,0);
    uVar6 = (uint)*(byte *)(param_1 + 0xe);
    if (*(char *)(param_1 + 0x28) == '\x02') {
      iVar5 = (int)((uVar6 * -0x2e + 0x76) * 0x10000) >> 0x10;
      if (*(char *)(param_1 + 0x17) == '\x01') {
        FUN_08835ab0(param_1,0x20,200,0x20,0x18,iVar5,0x18,0x12,0);
        uVar6 = (uint)*(byte *)(param_1 + 0xe);
      }
      else {
        FUN_08835ab0(param_1,0x40,200,0x20,0x18,iVar5,0x18,0x13,0);
        uVar6 = (uint)*(byte *)(param_1 + 0xe);
      }
    }
    else if (*(char *)(param_1 + 0x28) == '\x03') {
      FUN_08835ab0(param_1,0x20,200,0x20,0x18,(int)((uVar6 * -0x2e + 0x76) * 0x10000) >> 0x10,0x18,
                   0x12,0);
      FUN_08835ab0(param_1,0x40,200,0x20,0x18,
                   (int)(((uint)*(byte *)(param_1 + 0xe) * -0x2e + 0xa4) * 0x10000) >> 0x10,0x18,
                   0x13,0);
      uVar6 = (uint)*(byte *)(param_1 + 0xe);
    }
  }
  else {
    FUN_08835ab0(param_1,0,0xe0,0x20,0x18,iVar5,0x18,0x14,0);
    uVar6 = (uint)*(byte *)(param_1 + 0xe);
    if (*(char *)(param_1 + 0x28) == '\x02') {
      iVar5 = (int)((uVar6 * -0x2e + 0x76) * 0x10000) >> 0x10;
      if (*(char *)(param_1 + 0x17) == '\x01') {
        FUN_08835ab0(param_1,0x20,0xe0,0x20,0x18,iVar5,0x18,0x15,0);
        uVar6 = (uint)*(byte *)(param_1 + 0xe);
      }
      else {
        FUN_08835ab0(param_1,0x40,0xe0,0x20,0x18,iVar5,0x18,0x16,0);
        uVar6 = (uint)*(byte *)(param_1 + 0xe);
      }
    }
    else if (*(char *)(param_1 + 0x28) == '\x03') {
      FUN_08835ab0(param_1,0x20,0xe0,0x20,0x18,(int)((uVar6 * -0x2e + 0x76) * 0x10000) >> 0x10,0x18,
                   0x15,0);
      FUN_08835ab0(param_1,0x40,0xe0,0x20,0x18,
                   (int)(((uint)*(byte *)(param_1 + 0xe) * -0x2e + 0xa4) * 0x10000) >> 0x10,0x18,
                   0x16,0);
      uVar6 = (uint)*(byte *)(param_1 + 0xe);
    }
  }
  uVar7 = 0;
  if (*(char *)(param_1 + (uint)*(byte *)(param_1 + uVar6 + 0x16) + 0x29) == '\0') {
    bVar1 = *(byte *)(param_1 + uVar6 + 0xf);
  }
  else {
    psVar9 = &DAT_089ae20c;
    psVar10 = &DAT_089ae20e;
    do {
      iVar5 = FUN_08834db8(param_1,uVar7);
      if (iVar5 == 0) {
        FUN_08835ab0(param_1,0,0x80,0x90,0x18,(int)*psVar9,(int)*psVar10,0x17,0);
        iVar5 = ((uint)*(byte *)(param_1 + 0xd) * 0xf +
                (uint)*(byte *)(param_1 + (uint)*(byte *)(param_1 + (uint)*(byte *)(param_1 + 0xe) +
                                                         0x16) * 5 + uVar7 + 0x19)) * 4;
        FUN_08835ab0(param_1,*(undefined2 *)(&DAT_089ae0f0 + iVar5),
                     *(undefined2 *)(&DAT_089ae0f2 + iVar5),0x80,0x10,
                     (*psVar9 + 0x1f) * 0x10000 >> 0x10,(*psVar10 + 1) * 0x10000 >> 0x10,2,1);
        sVar2 = *psVar9;
        sVar3 = *psVar10;
        bVar1 = (&DAT_089ae0c3)
                [(uint)*(byte *)(param_1 + 0xd) * 0xf +
                 (uint)*(byte *)(param_1 + (uint)*(byte *)(param_1 + (uint)*(byte *)(param_1 + 0xe)
                                                          + 0x16) * 5 + uVar7 + 0x19)];
      }
      else {
        FUN_08835ab0(param_1,0,0x80,0x90,0x18,(int)*psVar9,(int)*psVar10,
                     uVar7 == *(byte *)(param_1 + (uint)*(byte *)(param_1 + 0xe) + 0xf),0);
        iVar5 = param_1 + (uint)*(byte *)(param_1 + 0xe);
        uVar4 = 3;
        if (uVar7 == *(byte *)(iVar5 + 0xf)) {
          uVar4 = 2;
        }
        iVar5 = ((uint)*(byte *)(param_1 + 0xd) * 0xf +
                (uint)*(byte *)(param_1 + (uint)*(byte *)(iVar5 + 0x16) * 5 + uVar7 + 0x19)) * 4;
        FUN_08835ab0(param_1,*(undefined2 *)(&DAT_089ae0f0 + iVar5),
                     *(undefined2 *)(&DAT_089ae0f2 + iVar5),0x80,0x10,
                     (*psVar9 + 0x1f) * 0x10000 >> 0x10,(*psVar10 + 1) * 0x10000 >> 0x10,uVar4,1);
        sVar2 = *psVar9;
        sVar3 = *psVar10;
        bVar1 = (&DAT_089ae0c3)
                [(uint)*(byte *)(param_1 + 0xd) * 0xf +
                 (uint)*(byte *)(param_1 + (uint)*(byte *)(param_1 + (uint)*(byte *)(param_1 + 0xe)
                                                          + 0x16) * 5 + uVar7 + 0x19)];
      }
      FUN_08835ab0(param_1,0xb0,0,(int)((((uint)bVar1 * 3) / 2 + 3) * 0x10000) >> 0x10,8,
                   (sVar2 + 0x21) * 0x10000 >> 0x10,(sVar3 + 0xe) * 0x10000 >> 0x10,4,0);
      uVar6 = (uint)*(byte *)(param_1 + (uint)*(byte *)(param_1 + 0xe) + 0x16);
      uVar11 = (uint)*(byte *)(param_1 + uVar6 * 5 + uVar7 + 0x19) % 5;
      if (*(byte *)(param_1 + 0xd) == 0) {
        if (uVar6 == 0) {
          iVar5 = uVar11 + 0xe;
        }
        else {
          if (uVar6 != 1) goto LAB_08837ac0;
          iVar5 = uVar11 + 0x13;
        }
      }
      else {
LAB_08837ac0:
        iVar5 = uVar11 + 0x18;
      }
      iVar8 = (uint)*(byte *)(param_1 + 0xd) * 0xc + uVar6 * 4;
      FUN_08835ab0(param_1,*(undefined2 *)(&DAT_089ae1ac + iVar8),
                   *(undefined2 *)(&DAT_089ae1ae + iVar8),0x10,0x10,(*psVar9 + 10) * 0x10000 >> 0x10
                   ,(*psVar10 + 2) * 0x10000 >> 0x10,iVar5,4);
      iVar5 = FUN_08834d38(param_1,*(undefined1 *)
                                    (param_1 + (uint)*(byte *)(param_1 + (uint)*(byte *)(param_1 +
                                                                                        0xe) + 0x16)
                                               * 5 + uVar7 + 0x19));
      if (iVar5 == 1) {
        FUN_08834c60(param_1,0,(*psVar9 + 0x82) * 0x10000 >> 0x10,(*psVar10 + 1) * 0x10000 >> 0x10);
        bVar1 = *(byte *)(param_1 + 0xe);
      }
      else {
        bVar1 = *(byte *)(param_1 + 0xe);
      }
      uVar7 = uVar7 + 1;
      psVar9 = psVar9 + 2;
      psVar10 = psVar10 + 2;
    } while (uVar7 < *(byte *)(param_1 + (uint)*(byte *)(param_1 + (uint)bVar1 + 0x16) + 0x29));
    bVar1 = *(byte *)(param_1 + (uint)bVar1 + 0xf);
  }
  FUN_08835ab0(param_1,0,0x98,0x90,0x18,(int)(short)(&DAT_089ae20c)[(uint)bVar1 * 2],
               (int)(short)(&DAT_089ae20e)[(uint)bVar1 * 2],2,0);
  iVar5 = param_1 + (uint)*(byte *)(param_1 + 0xe);
  iVar8 = param_1 + 0x70;
  uVar4 = FUN_08807ed4(iVar8,(ushort)*(byte *)(param_1 + 0xd) * 0xf +
                             (ushort)*(byte *)(param_1 + (uint)*(byte *)(iVar5 + 0x16) * 5 +
                                               (uint)*(byte *)(iVar5 + 0xf) + 0x19) + -0x7fa9);
  FUN_08808168(iVar8,0x10,0xd6,0,uVar4,0xff,0xfff7,0x10,0x10);
  uVar4 = FUN_08807ed4(iVar8,0x8089);
  FUN_08808168(iVar8,0xd6,0xfc,0,uVar4,0xff,0xfff7,0x10,0x10);
  iVar5 = param_1 + (uint)*(byte *)(param_1 + 0xe);
  FUN_088080c0(iVar8,0x136,0xfc,0,&DAT_089a6cc0,
               (&DAT_089ae0c3)
               [(uint)*(byte *)(param_1 + 0xd) * 0xf +
                (uint)*(byte *)(param_1 + (uint)*(byte *)(iVar5 + 0x16) * 5 +
                                (uint)*(byte *)(iVar5 + 0xf) + 0x19)]);
  return;
}

