// FUN_088e5e0c @ 088e5e0c (size 1372)

void FUN_088e5e0c(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  uVar5 = *(uint *)(param_1 + 0x74);
  if ((uVar5 & 2) != 0) {
    uVar5 = 2;
LAB_088e5e7c:
    *(char *)(param_1 + 0x24) = (char)uVar5;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 5) {
    if (bVar1 == 0) {
      if ((uVar5 & 1) != 0) {
        if ((uVar5 & 4) == 0) {
          if ((uVar5 & 8) == 0) {
            *(uint *)(param_1 + 0x74) = uVar5 & 0xfffffffe;
            FUN_0880701c(param_1,1,1,0x10);
            *(undefined4 *)(param_1 + 0x10) = 0x40a00000;
            *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
          }
          else {
            *(undefined4 *)(param_1 + 0x10) = 0x40a00000;
            *(undefined1 *)(param_1 + 0x26) = 4;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x10) = 0x40a00000;
          *(undefined1 *)(param_1 + 0x26) = 3;
        }
      }
    }
    else if (bVar1 == 1) {
      fVar7 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar7;
      if (fVar7 < 2.1474836e+09) {
        bVar2 = (int)fVar7 == 0;
      }
      else {
        bVar2 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        iVar3 = FUN_08805638(0x360);
        iVar6 = 0;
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
          uVar5 = 0;
          iVar6 = iVar3;
          do {
            *(undefined4 *)(iVar6 + 0x334) = 0;
            uVar5 = uVar5 + 1;
            iVar6 = iVar6 + 4;
          } while (uVar5 < 8);
          *(undefined **)(iVar3 + 0xb0) = &DAT_089cddd8;
          iVar6 = iVar3;
        }
        if (iVar6 == 0) {
          cVar4 = *(char *)(param_1 + 0x26);
        }
        else {
          iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
          *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar3 + 0x30);
          *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(iVar3 + 0x34);
          *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)(param_1 + 0x34);
          *(undefined4 *)(iVar6 + 0x54) = 0xbe19999a;
          if (*(char *)(param_1 + 0x6b) == '\0') {
            uVar5 = FUN_08922efc(&DAT_08a27878);
            uVar5 = uVar5 % 3;
            bVar1 = *(byte *)(param_1 + 0x6b);
            fVar7 = *(float *)(iVar6 + 0x54);
          }
          else {
            uVar5 = FUN_08922efc(&DAT_08a27878);
            bVar1 = *(byte *)(param_1 + 0x6b);
            uVar5 = uVar5 & 1;
            fVar7 = *(float *)(iVar6 + 0x54);
          }
          *(float *)(iVar6 + 0x44) =
               *(float *)(uVar5 * 4 + (uint)bVar1 * 0xc + 0x89b47ec) /
               ((SQRT((-10.0 / fVar7 + 40.0) * 40.0) - 40.0) * 2.0);
          *(float *)(iVar6 + 0x48) = SQRT(*(float *)(iVar6 + 0x54) * -2.0 * 40.0);
          local_60 = *(undefined4 *)(iVar3 + 0x30);
          local_5c = *(undefined4 *)(iVar3 + 0x34);
          local_58 = *(undefined4 *)(iVar3 + 0x38);
          FUN_0894d068(0x94,&local_60,0);
          local_50 = local_60;
          local_4c = local_5c;
          local_48 = local_58;
          local_44 = 0x42200000;
          local_40 = local_60;
          local_3c = local_5c;
          local_38 = local_58;
          local_34 = 0x3f800000;
          FUN_08926644(&local_30,&DAT_089ef750 + DAT_089f2290 * 0x1600,&local_40);
          local_30 = local_30 + 40.0;
          uVar5 = 0;
          local_2c = local_2c + 40.0;
          local_28 = local_28 + 40.0;
          local_24 = local_24 + 40.0;
          if (local_30 < 0.0) {
            uVar5 = 0x10;
          }
          if (local_2c < 0.0) {
            uVar5 = uVar5 | 0x20;
          }
          if (local_28 < 0.0) {
            uVar5 = uVar5 | 0x40;
          }
          if (local_24 < 0.0) {
            uVar5 = uVar5 | 0x80;
          }
          if (uVar5 == 0) {
            FUN_0880462c(param_1,0x10017,&local_60);
          }
          cVar4 = *(char *)(param_1 + 0x26);
        }
        *(char *)(param_1 + 0x26) = cVar4 + '\x01';
      }
    }
    else if (bVar1 == 2) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,0,0,0x10);
        *(undefined1 *)(param_1 + 0x26) = 0;
      }
    }
    else if (bVar1 == 3) {
      fVar7 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar7;
      if (fVar7 < 2.1474836e+09) {
        bVar2 = (int)fVar7 == 0;
      }
      else {
        bVar2 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        *(uint *)(param_1 + 0x74) = uVar5 & 0xfffffffb;
        *(undefined1 *)(param_1 + 0x26) = 0;
      }
    }
    else {
      if (bVar1 != 4) goto LAB_088e5e7c;
      fVar7 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar7;
      if (fVar7 < 2.1474836e+09) {
        bVar2 = (int)fVar7 == 0;
      }
      else {
        bVar2 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        *(uint *)(param_1 + 0x74) = uVar5 & 0xfffffff7;
        *(undefined1 *)(param_1 + 0x26) = 0;
      }
    }
  }
  return;
}

