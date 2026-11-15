// FUN_0889b060 @ 0889b060 (size 1260)

void FUN_0889b060(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  char cVar4;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int iVar5;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      uVar6 = FUN_088078bc(param_1);
      if ((uVar6 & 1) != 0) {
        FUN_08804544(param_1,0x30053);
      }
      if (*(char *)(param_1 + 0xdb) == '\0') {
        cVar4 = *(char *)(param_1 + 0x72);
        goto LAB_0889b3a0;
      }
      if ((*(int *)(param_1 + 0x90) != 0) &&
         (*(int *)(param_1 + 0x94) == *(int *)(*(int *)(param_1 + 0x90) + 8))) {
        FUN_0894e5c4();
      }
      FUN_0880701c(param_1,0xe,0,0x10);
      *(undefined4 *)(param_1 + 0x10) = 0x41a00000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    else if (bVar1 == 2) {
      fVar10 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar10;
      if (fVar10 < 2.1474836e+09) {
        bVar2 = (int)fVar10 == 0;
      }
      else {
        bVar2 = (int)(fVar10 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        FUN_0880701c(param_1,0xf,1,0x10);
        FUN_08804544(param_1,0x30054);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 3) {
      uVar6 = FUN_088078bc(param_1);
      if ((uVar6 & 0x10) == 0) {
        cVar4 = *(char *)(param_1 + 0x72);
        goto LAB_0889b3a0;
      }
      *(undefined1 *)(param_1 + 0x72) = 0;
      if (3 < *(byte *)(param_1 + 0x76)) {
        *(undefined1 *)(param_1 + 0x76) = 3;
      }
      iVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
      iVar8 = 0;
      do {
        iVar3 = FUN_08805638(0x360);
        iVar7 = 0;
        if (iVar3 != 0) {
          FUN_0880cd58(iVar3);
          *(undefined **)(iVar3 + 0xb0) = &DAT_089cb1a8;
          *(undefined4 *)(iVar3 + 800) = 0;
          *(undefined4 *)(iVar3 + 0x324) = 0;
          *(undefined4 *)(iVar3 + 0x328) = 0;
          *(undefined4 *)(iVar3 + 0x32c) = 0;
          *(undefined4 *)(iVar3 + 0x330) = 0;
          *(undefined1 *)(iVar3 + 0x358) = 0;
          *(undefined1 *)(iVar3 + 0x359) = 0;
          uVar6 = 0;
          iVar7 = iVar3;
          do {
            *(undefined4 *)(iVar7 + 0x334) = 0;
            uVar6 = uVar6 + 1;
            iVar7 = iVar7 + 4;
          } while (uVar6 < 8);
          *(undefined **)(iVar3 + 0xb0) = &DAT_089ccfa0;
          iVar7 = iVar3;
        }
        if (iVar7 != 0) {
          *(char *)(iVar7 + 0x6b) = (char)iVar8;
          if (DAT_08a27852 == '\0') {
            *(undefined2 *)(iVar7 + 0x316) = 6;
            uVar9 = *(undefined4 *)(iVar5 + 0x30);
          }
          else {
            *(undefined2 *)(iVar7 + 0x316) = 10;
            uVar9 = *(undefined4 *)(iVar5 + 0x30);
          }
          *(undefined4 *)(iVar7 + 0x2c) = uVar9;
          uVar9 = *(undefined4 *)(iVar5 + 0x34);
          *(undefined4 *)(iVar7 + 0x34) = 0;
          *(undefined4 *)(iVar7 + 0x30) = uVar9;
          *(undefined4 *)(iVar7 + 0x44) = 0x40800000;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < 8);
      FUN_08804544(param_1,0x3004d);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    else if (bVar1 == 4) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_08898328(param_1,3);
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x72) = 1;
      *(undefined1 *)(param_1 + 0x76) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0x41400000;
      *(undefined1 *)(param_1 + 0xe4) = 10;
      FUN_0880701c(param_1,0xd,1,0x10);
      iVar5 = FUN_0894e6a0(param_1,0x3a,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66),0);
      *(int *)(param_1 + 0x90) = iVar5;
      if (iVar5 != 0) {
        *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(iVar5 + 8);
      }
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    cVar4 = *(char *)(param_1 + 0x72);
  }
  else {
    cVar4 = *(char *)(param_1 + 0x72);
  }
LAB_0889b3a0:
  if (cVar4 == '\0') {
    iVar5 = *(int *)(param_1 + 0x90);
  }
  else {
    if (*(char *)(param_1 + 0x31e) != '\0') {
      *(char *)(param_1 + 0x76) = *(char *)(param_1 + 0x76) + '\x01';
      *(undefined4 *)(param_1 + 0x14) = 0x41200000;
      if (*(short *)(param_1 + 0x318) == 0x4000) {
        *(undefined4 *)(param_1 + 0x44) = 0xbf000000;
      }
      else {
        *(undefined4 *)(param_1 + 0x44) = 0x3f000000;
      }
    }
    fVar10 = *(float *)(param_1 + 0x14);
    if (fVar10 < 2.1474836e+09) {
      iVar5 = (int)fVar10;
    }
    else {
      iVar5 = (int)(fVar10 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar5 != 0) {
      *(float *)(param_1 + 0x14) = fVar10 - DAT_089ef680;
      FUN_08804000(param_1);
      FUN_0880e1d0(param_1);
    }
    iVar5 = *(int *)(param_1 + 0x90);
  }
  if ((iVar5 != 0) && (*(int *)(param_1 + 0x94) == *(int *)(iVar5 + 8))) {
    iVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
    local_40 = *(undefined4 *)(iVar5 + 0x30);
    local_3c = *(undefined4 *)(iVar5 + 0x34);
    local_38 = *(undefined4 *)(iVar5 + 0x38);
    FUN_0894e650(*(undefined4 *)(param_1 + 0x90),&local_40);
    fVar10 = *(float *)(param_1 + 0x18) + DAT_089ef680;
    *(float *)(param_1 + 0x18) = fVar10;
    if (fVar10 < 2.1474836e+09) {
      uVar6 = (uint)fVar10;
    }
    else {
      uVar6 = (int)(fVar10 - 2.1474836e+09) + 0x80000000;
    }
    if (0xc < uVar6) {
      FUN_08804544(param_1,0x3004c);
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
  }
  return;
}

