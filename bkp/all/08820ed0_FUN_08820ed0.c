// FUN_08820ed0 @ 08820ed0 (size 1364)

undefined4 FUN_08820ed0(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  DAT_089ef680 = DAT_089ef684;
  uVar7 = 0;
  *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) + DAT_089ef684;
  FUN_08922efc(param_1 + 0x38);
  uVar4 = FUN_08820570();
  FUN_0883f8e4(DAT_08a27a00,uVar4);
  uVar3 = DAT_08a32130;
  bVar1 = *(byte *)(param_1 + 0x10);
  if (0xc < bVar1) goto LAB_08821404;
  switch(bVar1) {
  case 0:
    *(undefined1 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    FUN_08921c68(&DAT_08a32360,0x1e,0,0,0,0xfffd);
    *(undefined1 *)(param_1 + 0x10) = 1;
    bVar1 = *(byte *)(param_1 + 0x14);
    goto LAB_08820f90;
  case 1:
    bVar1 = *(byte *)(param_1 + 0x14);
LAB_08820f90:
    if (bVar1 == 0) {
      if (((*(char *)(param_1 + 0xc) == '\0') && (*(char *)(param_1 + 0xd) == '\0')) &&
         ((DAT_08a323d0 & 1) == 0)) {
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 1;
        FUN_088205dc(param_1);
        FUN_0883fe58(DAT_08a27a00,0x4000);
        *(char *)(param_1 + 0x14) = *(char *)(param_1 + 0x14) + '\x01';
      }
      else {
        *(undefined1 *)(param_1 + 0x10) = 2;
        FUN_088205dc(param_1);
      }
    }
    else {
      if (bVar1 < 2) {
        if (*(char *)(DAT_08a27a00 + 0x25) == '\0') {
          FUN_088205dc(param_1);
          break;
        }
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffffffe;
        FUN_08815214(&DAT_08a32238,0);
        *(char *)(param_1 + 0x14) = *(char *)(param_1 + 0x14) + '\x01';
      }
      else if (2 < bVar1) break;
      iVar6 = FUN_08815718(&DAT_08a32238);
      if (iVar6 != 0) {
        DAT_08a323d0 = DAT_08a323d0 | 1;
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffffffb;
        *(undefined1 *)(param_1 + 0x10) = 2;
        *(undefined1 *)(param_1 + 0x14) = 0;
      }
    }
    break;
  case 2:
    FUN_088205dc(param_1);
    if (*(char *)(param_1 + 0x14) == '\0') {
      iVar5 = FUN_08804c48(0xb4);
      iVar6 = 0;
      if (iVar5 != 0) {
        FUN_088046b8(iVar5);
        *(undefined **)(iVar5 + 0xb0) = &DAT_089cf0c8;
        iVar6 = iVar5;
      }
      if (iVar6 == 0) {
        cVar2 = *(char *)(param_1 + 0x14);
        *(undefined1 *)(param_1 + 0x10) = 3;
      }
      else {
        *(undefined1 *)(iVar6 + 0x6a) = 0;
        cVar2 = *(char *)(param_1 + 0x14);
      }
      *(char *)(param_1 + 0x14) = cVar2 + '\x01';
    }
    else if ((*(uint *)(param_1 + 0x18) & 1) != 0) {
      iVar6 = FUN_088407d8(DAT_08a27a00);
      if (iVar6 != 0) {
        FUN_0883fe98(DAT_08a27a00);
      }
      *(undefined1 *)(param_1 + 0x10) = 3;
      *(undefined1 *)(param_1 + 0x14) = 0;
    }
    break;
  case 3:
    if ((((DAT_08a32130 & 8) != 0) && ((*(uint *)(param_1 + 0x18) & 8) == 0)) &&
       ((*(uint *)(param_1 + 0x18) & 0x80) == 0)) {
      *(undefined1 *)(param_1 + 0x10) = 4;
      DAT_08a32874 = 0;
    }
    if ((((uVar3 & 1) != 0) && ((*(uint *)(param_1 + 0x18) & 8) == 0)) &&
       ((*(uint *)(param_1 + 0x18) & 0x80) == 0)) {
      *(undefined1 *)(param_1 + 0x10) = 4;
      DAT_08a32874 = 1;
    }
    FUN_088205dc(param_1);
    if (*(short *)(DAT_08a27a00 + 0x314) == 0) {
      DAT_089ef684 = 0.0;
      *(undefined1 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0x3c;
      *(undefined1 *)(param_1 + 0x10) = 8;
    }
    break;
  case 4:
    *(char *)(param_1 + 0x10) = (char)((int)((uint)bVar1 * 4) >> 2) + '\x01';
    break;
  case 5:
    FUN_08829d84(&DAT_08a32870);
    break;
  case 6:
    *(undefined1 *)(param_1 + 0x10) = 3;
    break;
  case 7:
    iVar6 = FUN_08815718(&DAT_08a32238);
    if (iVar6 != 0) {
      *(undefined1 *)(param_1 + 0x10) = 3;
    }
    break;
  case 8:
    FUN_088205dc(param_1);
    cVar2 = *(char *)(param_1 + 0x14);
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
    if (cVar2 == '\0') {
      if (*(int *)(param_1 + 0x34) == 0) {
        DAT_089ef684 = 1.0;
        *(undefined4 *)(param_1 + 0x34) = 0x96;
        *(char *)(param_1 + 0x14) = *(char *)(param_1 + 0x14) + '\x01';
      }
    }
    else if (cVar2 == '\x01') {
      if (*(int *)(param_1 + 0x34) == 0) {
        FUN_0882067c(param_1,0x1e);
        *(char *)(param_1 + 0x14) = *(char *)(param_1 + 0x14) + '\x01';
      }
    }
    else if ((cVar2 == '\x02') && (iVar6 = FUN_08921ad8(&DAT_08a32360), iVar6 == 0)) {
      *(undefined1 *)(param_1 + 0x10) = 0xc;
      *(undefined1 *)(param_1 + 0x14) = 0;
    }
    break;
  case 9:
    FUN_088205dc(param_1);
    if (*(char *)(param_1 + 0x14) == '\0') {
      FUN_0882067c(param_1,0x1e);
      *(char *)(param_1 + 0x14) = *(char *)(param_1 + 0x14) + '\x01';
    }
    else if ((*(char *)(param_1 + 0x14) == '\x01') &&
            (iVar6 = FUN_08921ad8(&DAT_08a32360), iVar6 == 0)) {
      iVar6 = FUN_08820e50(param_1,DAT_08a2784c);
      if (*(char *)(param_1 + 0x11) == '\0') {
        if (iVar6 != 0) {
          FUN_08818fb8();
          *(undefined1 *)(param_1 + 0x10) = 10;
          *(undefined1 *)(param_1 + 0x14) = 0;
          break;
        }
        *(undefined1 *)(param_1 + 0x14) = 0;
      }
      else {
        *(undefined1 *)(param_1 + 0x14) = 0;
      }
      uVar7 = 1;
    }
    break;
  case 10:
    FUN_088205dc(param_1);
    if (*(char *)(param_1 + 0x14) != '\0') {
      *(undefined1 *)(param_1 + 0x14) = 0;
      uVar7 = 1;
    }
    break;
  case 0xb:
    if (*(char *)(param_1 + 0x14) == '\0') {
      FUN_0882067c(param_1,0x1e);
      *(char *)(param_1 + 0x14) = *(char *)(param_1 + 0x14) + '\x01';
    }
    else if ((*(char *)(param_1 + 0x14) == '\x01') &&
            (iVar6 = FUN_08921ad8(&DAT_08a32360), iVar6 == 0)) {
      *(undefined1 *)(param_1 + 0x14) = 0;
      uVar7 = 2;
    }
    break;
  case 0xc:
    uVar7 = 3;
  }
LAB_08821404:
  FUN_08820a34(param_1);
  return uVar7;
}

