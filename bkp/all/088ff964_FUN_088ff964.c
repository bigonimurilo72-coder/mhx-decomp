// FUN_088ff964 @ 088ff964 (size 1500)

void FUN_088ff964(int param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  
  cVar3 = (char)((int)((uint)*(byte *)(param_1 + 0x26) * 4) >> 2);
  switch(*(byte *)(param_1 + 0x26)) {
  case 0:
    if (*(int *)(param_1 + 0x70) != 0) {
      FUN_088fd630(0x456e7000,0x3f59999a,*(int *)(param_1 + 0x70),1,0);
      cVar3 = *(char *)(param_1 + 0x26);
    }
    fVar7 = *(float *)(param_1 + 0x30);
    if (*(float *)(param_1 + 0x2c) < 3815.0) {
      *(undefined4 *)(param_1 + 0x44) = 0x3f59999a;
      *(float *)(param_1 + 0x48) = ((355.0 - fVar7) / (3815.0 - *(float *)(param_1 + 0x2c))) * 0.85;
    }
    else if (fVar7 < 355.0) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0x3f59999a;
    }
    else if (355.0 < fVar7) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0xbf59999a;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    *(char *)(param_1 + 0x26) = cVar3 + '\x01';
    break;
  case 1:
    fVar8 = *(float *)(param_1 + 0x44);
    fVar7 = *(float *)(param_1 + 0x2c) - 3815.0;
    if (fVar7 < 0.0) {
      fVar7 = 3815.0 - *(float *)(param_1 + 0x2c);
    }
    if (fVar8 < 0.0) {
      fVar8 = -fVar8;
    }
    if (fVar7 <= fVar8) {
      *(undefined4 *)(param_1 + 0x2c) = 0x456e7000;
      fVar7 = *(float *)(param_1 + 0x30);
      fVar8 = *(float *)(param_1 + 0x48);
    }
    else {
      FUN_08804000(param_1);
      fVar7 = *(float *)(param_1 + 0x30);
      fVar8 = *(float *)(param_1 + 0x48);
    }
    fVar5 = 355.0 - fVar7;
    if (fVar5 < 0.0) {
      fVar5 = fVar7 - 355.0;
    }
    if (fVar8 < 0.0) {
      fVar8 = -fVar8;
    }
    if (fVar5 <= fVar8) {
      *(undefined4 *)(param_1 + 0x30) = 0x43b18000;
      iVar4 = *(int *)(param_1 + 0x70);
    }
    else {
      FUN_08804020(param_1);
      iVar4 = *(int *)(param_1 + 0x70);
    }
    if (((iVar4 != 0) && (*(float *)(iVar4 + 0x2c) == *(float *)(param_1 + 0x2c))) &&
       (*(float *)(param_1 + 0x30) == 355.0)) {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 2:
    FUN_0880701c(param_1,7,1,0x10);
    if (*(int *)(param_1 + 0x70) != 0) {
      FUN_088fd6e4(*(int *)(param_1 + 0x70),6,1);
    }
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 3:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined4 *)(param_1 + 0x84) = 0;
      iVar1 = FUN_08805638(0x360);
      iVar4 = 0;
      if (iVar1 != 0) {
        FUN_0880cd58(iVar1);
        *(undefined **)(iVar1 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar1 + 800) = 0;
        *(undefined4 *)(iVar1 + 0x324) = 0;
        *(undefined4 *)(iVar1 + 0x328) = 0;
        *(undefined4 *)(iVar1 + 0x32c) = 0;
        *(undefined4 *)(iVar1 + 0x330) = 0;
        *(undefined1 *)(iVar1 + 0x358) = 0;
        *(undefined1 *)(iVar1 + 0x359) = 0;
        uVar2 = 0;
        iVar4 = iVar1;
        do {
          *(undefined4 *)(iVar4 + 0x334) = 0;
          uVar2 = uVar2 + 1;
          iVar4 = iVar4 + 4;
        } while (uVar2 < 8);
        *(undefined **)(iVar1 + 0xb0) = &DAT_089ce250;
        iVar4 = iVar1;
      }
      *(int *)(param_1 + 0x84) = iVar4;
      if (iVar4 != 0) {
        uVar6 = *(undefined4 *)(param_1 + 0x30);
        uVar9 = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(iVar4 + 0x30) = uVar6;
        *(undefined4 *)(iVar4 + 0x34) = uVar9;
        *(float *)(*(int *)(param_1 + 0x84) + 0x30) =
             *(float *)(*(int *)(param_1 + 0x84) + 0x30) - 10.0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        *(undefined4 *)(param_1 + 0x10) = 0x42f00000;
        FUN_08900a14(*(undefined4 *)(param_1 + 0x70),1);
        FUN_08804544(param_1,0x3002d);
        FUN_08804544(param_1,0x3002f);
      }
    }
    break;
  case 4:
    fVar7 = *(float *)(param_1 + 0x10);
    if (fVar7 < 2.1474836e+09) {
      iVar4 = (int)fVar7;
    }
    else {
      iVar4 = (int)(fVar7 - 2.1474836e+09) + -0x80000000;
    }
    *(float *)(param_1 + 0x10) = fVar7 - DAT_089ef680;
    if (iVar4 == 0) {
      iVar4 = *(int *)(param_1 + 0x84);
      if (iVar4 == 0) {
        cVar3 = cVar3 + '\x01';
      }
      else {
        cVar3 = cVar3 + '\x01';
        if (*(int *)(param_1 + 0x70) != 0) {
          fVar7 = *(float *)(DAT_08a27a00 + 0x30) + 10.0;
          if (*(float *)(iVar4 + 0x30) < fVar7) {
            *(float *)(iVar4 + 0x70) =
                 (fVar7 - *(float *)(iVar4 + 0x30)) /
                 (*(float *)(DAT_08a27a00 + 0x2c) - *(float *)(param_1 + 0x2c));
            iVar4 = *(int *)(param_1 + 0x84);
            if (0.3 < *(float *)(iVar4 + 0x70)) {
              *(undefined4 *)(iVar4 + 0x70) = 0x3e99999a;
              iVar4 = *(int *)(param_1 + 0x84);
            }
            else if (*(float *)(iVar4 + 0x70) < -0.3) {
              *(undefined4 *)(iVar4 + 0x70) = 0xbe99999a;
              iVar4 = *(int *)(param_1 + 0x84);
            }
          }
          else {
            *(undefined4 *)(iVar4 + 0x70) = 0;
            iVar4 = *(int *)(param_1 + 0x84);
          }
          *(undefined1 *)(iVar4 + 0x25) = 1;
          FUN_08900a14(*(undefined4 *)(param_1 + 0x70),0);
          FUN_08804544(param_1,0x30030);
          cVar3 = *(char *)(param_1 + 0x26) + '\x01';
        }
      }
      *(char *)(param_1 + 0x26) = cVar3;
    }
    fVar7 = *(float *)(param_1 + 0x10);
    if (fVar7 < 2.1474836e+09) {
      uVar2 = (uint)fVar7;
    }
    else {
      uVar2 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar2 % 0x12 == 0) {
      FUN_08804544(param_1,0x3002e);
    }
    break;
  case 5:
    FUN_0880701c(param_1,9,1,0x10);
    if (*(int *)(param_1 + 0x70) != 0) {
      FUN_088fd6e4(*(int *)(param_1 + 0x70),8,1);
    }
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 6:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      uVar2 = FUN_08922efc(&DAT_08a27878);
      if ((uVar2 & 3) == 1) {
        *(undefined1 *)(param_1 + 0x26) = 3;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        *(undefined1 *)(param_1 + 0x25) = 1;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
  }
  return;
}

