// FUN_088fe808 @ 088fe808 (size 1132)

void FUN_088fe808(int param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  uVar1 = FUN_08922efc(&DAT_08a27878);
  fVar7 = 200.0;
  fVar6 = 80.0;
  bVar2 = *(byte *)(param_1 + 0x26);
  if ((uVar1 & 1) != 0) {
    fVar6 = 200.0;
    fVar7 = 80.0;
  }
  if (bVar2 < 5) {
    if (bVar2 == 1) {
      fVar7 = *(float *)(param_1 + 0x44);
      fVar6 = 3710.0 - *(float *)(param_1 + 0x2c);
      if (fVar6 < 0.0) {
        fVar6 = *(float *)(param_1 + 0x2c) - 3710.0;
      }
      if (fVar7 < 0.0) {
        fVar7 = -fVar7;
      }
      if (fVar6 <= fVar7) {
        *(undefined4 *)(param_1 + 0x2c) = 0x4567e000;
        fVar6 = *(float *)(param_1 + 0x30);
      }
      else {
        FUN_08804000(param_1);
        fVar6 = *(float *)(param_1 + 0x30);
      }
      if (fVar6 < 370.0) {
        FUN_08804020(param_1);
        iVar3 = *(int *)(param_1 + 0x70);
      }
      else {
        *(undefined4 *)(param_1 + 0x30) = 0x43b90000;
        iVar3 = *(int *)(param_1 + 0x70);
      }
      if (((iVar3 != 0) && (*(float *)(iVar3 + 0x2c) == *(float *)(param_1 + 0x2c))) &&
         (*(float *)(param_1 + 0x30) == 370.0)) {
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar2 == 2) {
      FUN_08804020(param_1);
      if (370.0 <= *(float *)(param_1 + 0x30)) {
        *(undefined4 *)(param_1 + 0x30) = 0x43b90000;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        *(undefined4 *)(param_1 + 0x74) = 0x456e7000;
        uVar4 = 0x43a78000;
        if (335.0 < *(float *)(DAT_08a27a00 + 0x30)) {
          uVar4 = *(undefined4 *)(param_1 + 0x30);
        }
        *(undefined4 *)(param_1 + 0x78) = uVar4;
        *(float *)(param_1 + 0x44) = (3815.0 - *(float *)(param_1 + 0x2c)) / fVar7;
        if (*(int *)(param_1 + 0x70) != 0) {
          FUN_088fd630(0x456e7000,105.0 / fVar6,*(int *)(param_1 + 0x70),1,1);
        }
        *(undefined4 *)(param_1 + 0x10) = 0x41700000;
        *(float *)(param_1 + 0x48) =
             (*(float *)(param_1 + 0x78) - *(float *)(param_1 + 0x30)) / fVar7;
      }
    }
    else if (bVar2 == 3) {
      fVar5 = *(float *)(param_1 + 0x74);
      fVar7 = *(float *)(param_1 + 0x2c) - fVar5;
      fVar6 = *(float *)(param_1 + 0x44);
      if (fVar7 < 0.0) {
        fVar7 = fVar5 - *(float *)(param_1 + 0x2c);
      }
      if (fVar6 < 0.0) {
        fVar6 = -fVar6;
      }
      if (fVar7 <= fVar6) {
        *(float *)(param_1 + 0x2c) = fVar5;
        *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x78);
        *(undefined4 *)(param_1 + 0x48) = 0x3f59999a;
        *(undefined4 *)(param_1 + 0x44) = 0;
        *(undefined1 *)(param_1 + 0x26) = 4;
        FUN_088fff40(param_1);
        FUN_08804544(param_1,0x10023);
      }
      else {
        FUN_08804000(param_1);
        FUN_08804020(param_1);
      }
    }
    else if (bVar2 == 4) {
      if (370.0 <= *(float *)(param_1 + 0x30)) {
        *(undefined4 *)(param_1 + 0x30) = 0x43b90000;
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x44) = 0;
        if ((*(int *)(param_1 + 0x70) != 0) && (*(int *)(*(int *)(param_1 + 0x70) + 0x70) != 0)) {
          *(undefined1 *)(param_1 + 0x26) = 0;
          uVar1 = FUN_08922efc(&DAT_08a27878);
          if ((uVar1 & 1) == 0) {
            *(undefined1 *)(param_1 + 0x25) = 1;
          }
          else {
            *(undefined1 *)(param_1 + 0x27) = 4;
          }
          *(undefined4 *)(param_1 + 0x10) = 0;
          DAT_08a27914 = 0;
          DAT_08a27910 = 0x40400000;
          DAT_08a27918 = 0x40800000;
          FUN_08804544(param_1,0x20047);
        }
      }
      else {
        FUN_08804020(param_1);
      }
    }
    else {
      if (*(int *)(param_1 + 0x70) != 0) {
        FUN_088fd630(0x4567e000,0xbf59999a,*(int *)(param_1 + 0x70),0,0);
        bVar2 = *(byte *)(param_1 + 0x26);
      }
      if (3710.0 < *(float *)(param_1 + 0x2c)) {
        *(undefined4 *)(param_1 + 0x44) = 0xbf59999a;
        *(float *)(param_1 + 0x48) =
             ((370.0 - *(float *)(param_1 + 0x30)) / (3710.0 - *(float *)(param_1 + 0x2c))) * -0.85;
      }
      else if (*(float *)(param_1 + 0x30) < 370.0) {
        *(undefined4 *)(param_1 + 0x44) = 0;
        *(undefined4 *)(param_1 + 0x48) = 0x3f59999a;
      }
      else {
        *(undefined4 *)(param_1 + 0x44) = 0;
        *(undefined4 *)(param_1 + 0x48) = 0;
      }
      *(byte *)(param_1 + 0x26) = bVar2 + 1;
    }
  }
  return;
}

