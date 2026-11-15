// FUN_088950dc @ 088950dc (size 1812)

void FUN_088950dc(int param_1)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  uVar4 = FUN_088078bc();
  iVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x15);
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    if (*(char *)(param_1 + 0x27) == '\0') {
      FUN_0880701c(param_1,0x2f,1,0);
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
    }
    else {
      if ((uVar4 & 0x100) == 0) {
        cVar2 = *(char *)(param_1 + 0xdb);
      }
      else {
        if (*(short *)(param_1 + 0x66) == 0x4000) {
          local_30 = *(float *)(param_1 + 0x2c) + 20.0;
        }
        else {
          local_30 = *(float *)(param_1 + 0x2c) - 20.0;
        }
        local_2c = *(undefined4 *)(param_1 + 0x30);
        local_28 = *(undefined4 *)(param_1 + 0x34);
        FUN_0894dd34(0x35,&local_30,*(short *)(param_1 + 0x66));
        FUN_08804544(param_1,0x10024);
        DAT_08a27910 = 0;
        DAT_08a27914 = 0x3f800000;
        DAT_08a27918 = 0x41200000;
        cVar2 = *(char *)(param_1 + 0xdb);
      }
      if (cVar2 != '\0') {
        if (*(short *)(param_1 + 0x66) == 0x4000) {
          fVar10 = *(float *)(param_1 + 0x9c);
        }
        else {
          fVar10 = *(float *)(param_1 + 0x98);
        }
        fVar8 = fVar10 - *(float *)(param_1 + 0x2c);
        if (fVar8 < 0.0) {
          fVar8 = *(float *)(param_1 + 0x2c) - fVar10;
        }
        if (120.0 < fVar8) {
          uVar4 = FUN_08922efc(&DAT_08a27878);
          uVar4 = uVar4 & 7;
        }
        else if (90.0 < fVar8) {
          uVar4 = FUN_08922efc(&DAT_08a27878);
          uVar4 = uVar4 % 6 + 2;
        }
        else if (60.0 < fVar8) {
          uVar4 = FUN_08922efc(&DAT_08a27878);
          uVar4 = (uVar4 & 3) + 4;
        }
        else {
          if (fVar8 <= 50.0) {
            *(undefined1 *)(param_1 + 0x26) = 2;
            *(undefined1 *)(param_1 + 0x27) = 0;
            goto LAB_088957cc;
          }
          uVar4 = FUN_08922efc(&DAT_08a27878);
          uVar4 = (uVar4 & 1) + 6;
        }
        *(uint *)(param_1 + 0x84) = uVar4;
        *(undefined1 *)(param_1 + 0x26) = 1;
        *(undefined1 *)(param_1 + 0x27) = 0;
      }
    }
    goto LAB_088957cc;
  }
  if (1 < bVar1) {
    if (bVar1 < 3) {
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    goto LAB_088957cc;
  }
  bVar1 = *(byte *)(param_1 + 0x27);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      FUN_0880701c(param_1,(&DAT_089b2538)
                           [(uint)(byte)(&DAT_089b2518)
                                        [*(int *)(param_1 + 0x84) * 4 + *(int *)(param_1 + 0x80)] *
                            3],1,0);
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
    }
    else if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,(&DAT_089b2539)
                           [(uint)(byte)(&DAT_089b2518)
                                        [*(int *)(param_1 + 0x84) * 4 + *(int *)(param_1 + 0x80)] *
                            3],1,0);
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
    }
    goto LAB_088957cc;
  }
  if (2 < bVar1) {
    if ((bVar1 < 4) && (*(char *)(param_1 + 0xdb) != '\0')) {
      if (*(char *)(DAT_08a27a00 + 0x24) == '\x03') {
        *(undefined1 *)(param_1 + 0x25) = 8;
        *(undefined1 *)(param_1 + 0x26) = 1;
        return;
      }
      uVar3 = FUN_088058ac(param_1);
      *(undefined2 *)(param_1 + 0x66) = uVar3;
      if (*(short *)(param_1 + 0x66) != *(short *)(param_1 + 0x62)) {
        FUN_0880701c(param_1,0x14,1,0);
        *(undefined1 *)(param_1 + 0x25) = 5;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined1 *)(param_1 + 0x27) = 0;
        *(undefined4 *)(param_1 + 0x14) = 0;
        return;
      }
      uVar4 = *(int *)(param_1 + 0x80) + 1;
      *(uint *)(param_1 + 0x80) = uVar4;
      if (uVar4 < 4) {
        *(undefined1 *)(param_1 + 0x27) = 0;
      }
      else {
        *(undefined1 *)(param_1 + 0x26) = 2;
        *(undefined1 *)(param_1 + 0x27) = 0;
      }
    }
    goto LAB_088957cc;
  }
  if ((uVar4 & 0x10) == 0) {
LAB_08895688:
    cVar2 = *(char *)(param_1 + 0xdb);
  }
  else {
    iVar6 = FUN_08805638(0x360);
    iVar7 = 0;
    if (iVar6 != 0) {
      FUN_0880cd58(iVar6);
      *(undefined **)(iVar6 + 0xb0) = &DAT_089cb1a8;
      *(undefined4 *)(iVar6 + 800) = 0;
      *(undefined4 *)(iVar6 + 0x324) = 0;
      *(undefined4 *)(iVar6 + 0x328) = 0;
      *(undefined4 *)(iVar6 + 0x32c) = 0;
      *(undefined4 *)(iVar6 + 0x330) = 0;
      *(undefined1 *)(iVar6 + 0x358) = 0;
      *(undefined1 *)(iVar6 + 0x359) = 0;
      uVar4 = 0;
      iVar7 = iVar6;
      do {
        *(undefined4 *)(iVar7 + 0x334) = 0;
        uVar4 = uVar4 + 1;
        iVar7 = iVar7 + 4;
      } while (uVar4 < 8);
      *(undefined **)(iVar6 + 0xb0) = &DAT_089cce88;
      iVar7 = iVar6;
    }
    *(int *)(param_1 + 0x7c) = iVar7;
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)(iVar5 + 0x30);
      *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x30) = *(undefined4 *)(iVar5 + 0x34);
      *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x34) = 0;
      if (*(short *)(param_1 + 0x66) == 0x4000) {
        *(float *)(*(int *)(param_1 + 0x7c) + 0x44) =
             *(float *)(&DAT_089b2548 +
                       (uint)(byte)(&DAT_089b2518)
                                   [*(int *)(param_1 + 0x84) * 4 + *(int *)(param_1 + 0x80)] * 0xc);
        *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x84) =
             *(undefined4 *)
              (&DAT_089b2550 +
              (uint)(byte)(&DAT_089b2518)[*(int *)(param_1 + 0x84) * 4 + *(int *)(param_1 + 0x80)] *
              0xc);
        iVar5 = *(int *)(param_1 + 0x7c);
        uVar9 = *(undefined4 *)
                 (&DAT_089b254c +
                 (uint)(byte)(&DAT_089b2518)
                             [*(int *)(param_1 + 0x84) * 4 + *(int *)(param_1 + 0x80)] * 0xc);
      }
      else {
        *(float *)(*(int *)(param_1 + 0x7c) + 0x44) =
             -*(float *)(&DAT_089b2548 +
                        (uint)(byte)(&DAT_089b2518)
                                    [*(int *)(param_1 + 0x84) * 4 + *(int *)(param_1 + 0x80)] * 0xc)
        ;
        *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x84) =
             *(undefined4 *)
              (&DAT_089b2550 +
              (uint)(byte)(&DAT_089b2518)[*(int *)(param_1 + 0x84) * 4 + *(int *)(param_1 + 0x80)] *
              0xc);
        iVar5 = *(int *)(param_1 + 0x7c);
        uVar9 = *(undefined4 *)
                 (&DAT_089b254c +
                 (uint)(byte)(&DAT_089b2518)
                             [*(int *)(param_1 + 0x84) * 4 + *(int *)(param_1 + 0x80)] * 0xc);
      }
      *(undefined4 *)(iVar5 + 0x48) = uVar9;
      *(undefined2 *)(*(int *)(param_1 + 0x7c) + 0x66) = *(undefined2 *)(param_1 + 0x66);
      *(int *)(*(int *)(param_1 + 0x7c) + 0x70) = param_1;
      *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x74) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x78) = *(undefined4 *)(param_1 + 0x78);
      *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x98) = *(undefined4 *)(param_1 + 0x98);
      *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
    }
    uVar4 = FUN_08922efc(&DAT_08a27878);
    if ((uVar4 & 1) == 0) {
      FUN_08804544(param_1,0x30038);
      goto LAB_08895688;
    }
    FUN_08804544(param_1,0x30037);
    cVar2 = *(char *)(param_1 + 0xdb);
  }
  if (cVar2 != '\0') {
    FUN_0880701c(param_1,(&DAT_089b253a)
                         [(uint)(byte)(&DAT_089b2518)
                                      [*(int *)(param_1 + 0x84) * 4 + *(int *)(param_1 + 0x80)] * 3]
                 ,1,0);
    *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
  }
LAB_088957cc:
  FUN_08893224(param_1);
  FUN_08807100(param_1);
  return;
}

