// FUN_088e8980 @ 088e8980 (size 1388)

void FUN_088e8980(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  fVar9 = *(float *)(param_1 + 0x2c);
  uVar4 = 0x1e;
  if ((9.6 < (float)*(ushort *)(param_1 + 0x314)) &&
     (uVar4 = 0x3c, (float)*(ushort *)(param_1 + 0x314) <= 19.2)) {
    uVar4 = 0x2d;
  }
  bVar1 = *(byte *)(param_1 + 0x27);
  if (bVar1 == 0) {
    fVar6 = *(float *)(param_1 + 0x10);
    if (fVar6 < 2.1474836e+09) {
      uVar5 = (uint)fVar6;
    }
    else {
      uVar5 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar5 < uVar4) {
      *(float *)(param_1 + 0x10) = fVar6 + DAT_089ef680;
      FUN_08804000(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 4) == 0) {
        fVar6 = *(float *)(DAT_08a27a00 + 0x38);
        fVar8 = *(float *)(DAT_08a27a00 + 0x2c);
        fVar7 = *(float *)(param_1 + 0x2c);
        if (fVar8 < fVar6) {
          if ((fVar8 <= fVar7) && (fVar7 <= fVar6)) {
            uVar4 = FUN_08922efc(&DAT_08a27878);
            if ((uVar4 & 0xf) < 0xe) {
              FUN_088e6a3c(param_1);
              fVar7 = *(float *)(param_1 + 0x2c);
              fVar8 = *(float *)(DAT_08a27a00 + 0x2c);
            }
            else {
              FUN_088e6900(param_1,2);
              fVar7 = *(float *)(param_1 + 0x2c);
              fVar8 = *(float *)(DAT_08a27a00 + 0x2c);
            }
          }
        }
        else if ((fVar6 <= fVar7) && (fVar7 <= fVar8)) {
          uVar4 = FUN_08922efc(&DAT_08a27878);
          if ((uVar4 & 0xf) < 0xe) {
            FUN_088e6a3c(param_1);
            fVar7 = *(float *)(param_1 + 0x2c);
            fVar8 = *(float *)(DAT_08a27a00 + 0x2c);
          }
          else {
            FUN_088e6900(param_1,2);
            fVar7 = *(float *)(param_1 + 0x2c);
            fVar8 = *(float *)(DAT_08a27a00 + 0x2c);
          }
        }
        if (fVar9 < fVar7) {
          if ((fVar9 <= fVar8) && (fVar8 <= fVar7)) {
            uVar4 = FUN_08922efc(&DAT_08a27878);
            if ((uVar4 & 0xf) < 0xe) {
              FUN_088e6a3c(param_1);
            }
            else {
              FUN_088e6900(param_1,2);
            }
          }
        }
        else if ((fVar7 <= fVar8) && (fVar8 <= fVar9)) {
          uVar4 = FUN_08922efc(&DAT_08a27878);
          if ((uVar4 & 0xf) < 0xe) {
            FUN_088e6a3c(param_1);
          }
          else {
            FUN_088e6900(param_1,2);
          }
        }
      }
      else {
        FUN_088e6900(param_1,1);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_0880701c(param_1,7,1,0);
      *(undefined1 *)(param_1 + 0x27) = 1;
      uVar4 = FUN_08821578(&DAT_08a27828);
      if ((uVar4 & 4) == 0) {
        iVar3 = FUN_08805638(0x360);
        iVar2 = 0;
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
          uVar4 = 0;
          iVar2 = iVar3;
          do {
            *(undefined4 *)(iVar2 + 0x334) = 0;
            uVar4 = uVar4 + 1;
            iVar2 = iVar2 + 4;
          } while (uVar4 < 8);
          *(undefined **)(iVar3 + 0xb0) = &DAT_089cde50;
          iVar2 = iVar3;
        }
        if (iVar2 != 0) {
          iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x20);
          FUN_089267d8(iVar2 + 0xf0);
          *(undefined4 *)(iVar2 + 0x120) = *(undefined4 *)(iVar3 + 0x30);
          *(undefined4 *)(iVar2 + 0x124) = *(undefined4 *)(iVar3 + 0x34);
          *(undefined4 *)(iVar2 + 0x128) = *(undefined4 *)(iVar3 + 0x38);
          *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(iVar2 + 0x120);
          *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(iVar2 + 0x124);
          *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar2 + 0x128);
          FUN_0894dd34(0x13,iVar2 + 0x2c,0);
          FUN_0880462c(param_1,0x1001a,param_1 + 0x2c);
        }
      }
      else {
        iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x20);
        local_20 = *(undefined4 *)(iVar2 + 0x30);
        local_1c = *(undefined4 *)(iVar2 + 0x34);
        local_18 = *(undefined4 *)(iVar2 + 0x38);
        FUN_0894dd34(0x14,&local_20,0);
        FUN_0880462c(param_1,0x1004d,param_1 + 0x2c);
      }
    }
  }
  else if (bVar1 < 2) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x27) = 2;
      FUN_0880701c(param_1,0,1,0);
    }
  }
  else if (bVar1 < 3) {
    fVar9 = *(float *)(param_1 + 0x10);
    if (fVar9 < 2.1474836e+09) {
      uVar4 = (uint)fVar9;
    }
    else {
      uVar4 = (int)(fVar9 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar4 < 0x14) {
      *(float *)(param_1 + 0x10) = fVar9 + DAT_089ef680;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_0880701c(param_1,7,1,0);
      *(undefined1 *)(param_1 + 0x27) = 0;
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        FUN_0880701c(param_1,0x10,0,0);
      }
      else {
        FUN_0880701c(param_1,0x11,0,0);
      }
    }
  }
  return;
}

