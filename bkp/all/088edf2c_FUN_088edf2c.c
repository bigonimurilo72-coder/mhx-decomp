// FUN_088edf2c @ 088edf2c (size 1868)

void FUN_088edf2c(int param_1)

{
  ushort uVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    if ((*(float *)(param_1 + 0x2c) <= DAT_08a27880) || (*(short *)(param_1 + 0x66) != -0x4000)) {
      if ((*(float *)(param_1 + 0x2c) < DAT_08a27880) && (*(short *)(param_1 + 0x66) == 0x4000)) {
        uVar1 = *(ushort *)(param_1 + 0x314);
        goto LAB_088edfc4;
      }
    }
    else {
      uVar1 = *(ushort *)(param_1 + 0x314);
LAB_088edfc4:
      bVar3 = FUN_08922efc(&DAT_08a27878);
      if ((bVar3 & 0xf) < (byte)(&DAT_089b4ba4)[(uint)DAT_08a27852 * 2 + (uint)(uVar1 < 9)]) {
        uVar1 = *(ushort *)(param_1 + 0x314);
        bVar3 = FUN_08922efc(&DAT_08a27878);
        bVar5 = 0;
        iVar9 = 0;
        bVar2 = true;
        pcVar10 = &DAT_089b4ba8 +
                  ((int)((uint)uVar1 + ((uint)((int)(uVar1 - 1) >> 2) >> 0x1e) + -1) >> 2 & 0xffU) *
                  3;
        do {
          bVar5 = bVar5 + *pcVar10;
          if ((bVar3 & 0xf) < bVar5) break;
          iVar9 = iVar9 + 1;
          bVar2 = iVar9 < 3;
          pcVar10 = pcVar10 + 1;
        } while (bVar2);
        if (bVar2) {
          *(char *)(param_1 + 0x72) = (char)iVar9 + '\x01';
        }
        else {
          *(undefined1 *)(param_1 + 0x72) = 1;
        }
        FUN_0880701c(param_1,0x22,1,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        return;
      }
    }
    *(undefined1 *)(param_1 + 0x26) = 10;
    break;
  case 1:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x23,1,0x10);
      iVar4 = FUN_08805638(0x360);
      iVar9 = 0;
      if (iVar4 != 0) {
        FUN_0880cd58(iVar4);
        *(undefined **)(iVar4 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar4 + 800) = 0;
        *(undefined4 *)(iVar4 + 0x324) = 0;
        *(undefined4 *)(iVar4 + 0x328) = 0;
        *(undefined4 *)(iVar4 + 0x32c) = 0;
        *(undefined4 *)(iVar4 + 0x330) = 0;
        *(undefined1 *)(iVar4 + 0x358) = 0;
        *(undefined1 *)(iVar4 + 0x359) = 0;
        uVar8 = 0;
        iVar9 = iVar4;
        do {
          *(undefined4 *)(iVar9 + 0x334) = 0;
          uVar8 = uVar8 + 1;
          iVar9 = iVar9 + 4;
        } while (uVar8 < 8);
        *(undefined **)(iVar4 + 0xb0) = &DAT_089cdec8;
        iVar9 = iVar4;
      }
      if (iVar9 == 0) {
        cVar6 = *(char *)(param_1 + 0x26);
      }
      else {
        iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x14);
        local_40 = *(undefined4 *)(iVar4 + 0x30);
        local_3c = *(undefined4 *)(iVar4 + 0x34);
        local_38 = *(undefined4 *)(iVar4 + 0x38);
        iVar4 = FUN_0894d068(0x9c,&local_40,*(undefined2 *)(param_1 + 0x66));
        if (iVar4 == 0) {
          *(int *)(iVar9 + 0xa8) = param_1;
        }
        else {
          *(undefined4 *)(*(int *)(iVar4 + 0xcc) + 0x1c) = 0;
          *(int *)(iVar9 + 0xa8) = param_1;
        }
        uVar7 = *(undefined4 *)(param_1 + 8);
        *(undefined1 *)(iVar9 + 0x6b) = 0;
        *(undefined4 *)(iVar9 + 0xac) = uVar7;
        *(undefined1 *)(iVar9 + 0x6d) = 0;
        *(undefined4 *)(iVar9 + 0x2c) = local_40;
        *(undefined4 *)(iVar9 + 0x30) = local_3c;
        *(undefined4 *)(iVar9 + 0x34) = local_38;
        *(undefined2 *)(iVar9 + 0x66) = *(undefined2 *)(param_1 + 0x66);
        FUN_08804544(param_1,0x300f7);
        if (*(byte *)(param_1 + 0x72) < 2) {
          FUN_08804544(param_1,0x300ee);
        }
        else {
          FUN_08804544(param_1,0x300ed);
        }
        *(undefined4 *)(param_1 + 0x10) = 0x41800000;
        cVar6 = *(char *)(param_1 + 0x26);
      }
      *(char *)(param_1 + 0x26) = cVar6 + '\x01';
    }
    break;
  case 2:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x24,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 3:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      if (*(byte *)(param_1 + 0x72) < 2) {
        FUN_088eabf4(param_1);
        *(undefined1 *)(param_1 + 0x26) = 10;
      }
      else {
        FUN_0880701c(param_1,0x25,1,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    break;
  case 4:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x26,1,0x10);
      iVar4 = FUN_08805638(0x360);
      iVar9 = 0;
      if (iVar4 != 0) {
        FUN_0880cd58(iVar4);
        *(undefined **)(iVar4 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar4 + 800) = 0;
        *(undefined4 *)(iVar4 + 0x324) = 0;
        *(undefined4 *)(iVar4 + 0x328) = 0;
        *(undefined4 *)(iVar4 + 0x32c) = 0;
        *(undefined4 *)(iVar4 + 0x330) = 0;
        *(undefined1 *)(iVar4 + 0x358) = 0;
        *(undefined1 *)(iVar4 + 0x359) = 0;
        uVar8 = 0;
        iVar9 = iVar4;
        do {
          *(undefined4 *)(iVar9 + 0x334) = 0;
          uVar8 = uVar8 + 1;
          iVar9 = iVar9 + 4;
        } while (uVar8 < 8);
        *(undefined **)(iVar4 + 0xb0) = &DAT_089cdec8;
        iVar9 = iVar4;
      }
      if (iVar9 == 0) {
        cVar6 = *(char *)(param_1 + 0x26);
      }
      else {
        iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x14);
        local_34 = *(undefined4 *)(iVar4 + 0x30);
        local_30 = *(undefined4 *)(iVar4 + 0x34);
        local_2c = *(undefined4 *)(iVar4 + 0x38);
        iVar4 = FUN_0894d068(0x9c,&local_34,*(undefined2 *)(param_1 + 0x66));
        if (iVar4 != 0) {
          *(undefined4 *)(*(int *)(iVar4 + 0xcc) + 0x1c) = 0x41ca7fff;
        }
        *(int *)(iVar9 + 0xa8) = param_1;
        *(undefined4 *)(iVar9 + 0xac) = *(undefined4 *)(param_1 + 8);
        *(undefined1 *)(iVar9 + 0x6b) = 0;
        *(undefined1 *)(iVar9 + 0x6d) = 1;
        *(undefined4 *)(iVar9 + 0x2c) = local_34;
        *(undefined4 *)(iVar9 + 0x30) = local_30;
        *(undefined4 *)(iVar9 + 0x34) = local_2c;
        *(undefined2 *)(iVar9 + 0x66) = *(undefined2 *)(param_1 + 0x66);
        FUN_08804544(param_1,0x300f7);
        FUN_08804544(param_1,0x300ed);
        cVar6 = *(char *)(param_1 + 0x26);
      }
      *(char *)(param_1 + 0x26) = cVar6 + '\x01';
    }
    break;
  case 5:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x27,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 6:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      if (*(byte *)(param_1 + 0x72) < 3) {
        FUN_088eabf4(param_1);
        *(undefined1 *)(param_1 + 0x26) = 10;
      }
      else {
        FUN_0880701c(param_1,0x28,1,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    break;
  case 7:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x29,1,0x10);
      iVar4 = FUN_08805638(0x360);
      iVar9 = 0;
      if (iVar4 != 0) {
        FUN_0880cd58(iVar4);
        *(undefined **)(iVar4 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar4 + 800) = 0;
        *(undefined4 *)(iVar4 + 0x324) = 0;
        *(undefined4 *)(iVar4 + 0x328) = 0;
        *(undefined4 *)(iVar4 + 0x32c) = 0;
        *(undefined4 *)(iVar4 + 0x330) = 0;
        *(undefined1 *)(iVar4 + 0x358) = 0;
        *(undefined1 *)(iVar4 + 0x359) = 0;
        uVar8 = 0;
        iVar9 = iVar4;
        do {
          *(undefined4 *)(iVar9 + 0x334) = 0;
          uVar8 = uVar8 + 1;
          iVar9 = iVar9 + 4;
        } while (uVar8 < 8);
        *(undefined **)(iVar4 + 0xb0) = &DAT_089cdec8;
        iVar9 = iVar4;
      }
      if (iVar9 == 0) {
        cVar6 = *(char *)(param_1 + 0x26);
      }
      else {
        iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x14);
        local_28 = *(undefined4 *)(iVar4 + 0x30);
        local_24 = *(undefined4 *)(iVar4 + 0x34);
        local_20 = *(undefined4 *)(iVar4 + 0x38);
        iVar4 = FUN_0894d068(0x9c,&local_28,*(undefined2 *)(param_1 + 0x66));
        if (iVar4 != 0) {
          *(undefined4 *)(*(int *)(iVar4 + 0xcc) + 0x1c) = 0x424a7fff;
        }
        *(int *)(iVar9 + 0xa8) = param_1;
        *(undefined4 *)(iVar9 + 0xac) = *(undefined4 *)(param_1 + 8);
        *(undefined1 *)(iVar9 + 0x6b) = 0;
        *(undefined1 *)(iVar9 + 0x6d) = 2;
        *(undefined4 *)(iVar9 + 0x2c) = local_28;
        *(undefined4 *)(iVar9 + 0x30) = local_24;
        *(undefined4 *)(iVar9 + 0x34) = local_20;
        *(undefined2 *)(iVar9 + 0x66) = *(undefined2 *)(param_1 + 0x66);
        FUN_08804544(param_1,0x300f7);
        FUN_08804544(param_1,0x300ed);
        cVar6 = *(char *)(param_1 + 0x26);
      }
      *(char *)(param_1 + 0x26) = cVar6 + '\x01';
    }
    break;
  case 8:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x2a,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 9:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_088eabf4(param_1);
      *(undefined1 *)(param_1 + 0x26) = 10;
    }
    break;
  case 10:
    FUN_088ea978(param_1);
  }
  return;
}

