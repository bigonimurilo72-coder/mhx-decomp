// FUN_088b1e08 @ 088b1e08 (size 924)

void FUN_088b1e08(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  undefined8 uVar7;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        if (*(float *)(param_1 + 0x2c) < 0.0) {
          *(undefined4 *)(param_1 + 0x44) = 0x3f000000;
        }
        else {
          *(undefined4 *)(param_1 + 0x44) = 0xbf000000;
        }
        *(undefined4 *)(param_1 + 0x48) = 0x3f000000;
        FUN_0880701c(param_1,0,0,0);
        uVar7 = FUN_08992534(*(undefined4 *)(param_1 + 0x30));
        uVar7 = FUN_089928c8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),DAT_089b2ce8,DAT_089b2cec);
        uVar5 = FUN_089931c4((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
        *(undefined4 *)(param_1 + 0x30) = uVar5;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
    }
    else {
      *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
      FUN_08804000(param_1);
      FUN_08804020(param_1);
      fVar6 = *(float *)(param_1 + 0x2c);
      if (fVar6 < 0.0) {
        fVar6 = -fVar6;
      }
      if (fVar6 <= 0.5) {
        *(undefined4 *)(param_1 + 0x44) = 0;
      }
      if (*(float *)(param_1 + 0x30) - 640.0 <= 0.5) {
        *(undefined4 *)(param_1 + 0x48) = 0;
      }
      if ((*(float *)(param_1 + 0x44) == 0.0) && (*(float *)(param_1 + 0x48) == 0.0)) {
        fVar6 = *(float *)(param_1 + 0x10);
        if (fVar6 < 2.1474836e+09) {
          uVar3 = (uint)fVar6;
        }
        else {
          uVar3 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
        }
        if (0x3c < uVar3) {
          iVar2 = FUN_08805638(0x360);
          iVar4 = 0;
          if (iVar2 != 0) {
            FUN_0880cd58(iVar2);
            *(undefined **)(iVar2 + 0xb0) = &DAT_089cb1a8;
            *(undefined4 *)(iVar2 + 800) = 0;
            *(undefined4 *)(iVar2 + 0x324) = 0;
            *(undefined4 *)(iVar2 + 0x328) = 0;
            *(undefined4 *)(iVar2 + 0x32c) = 0;
            *(undefined4 *)(iVar2 + 0x330) = 0;
            *(undefined1 *)(iVar2 + 0x358) = 0;
            *(undefined1 *)(iVar2 + 0x359) = 0;
            uVar3 = 0;
            iVar4 = iVar2;
            do {
              *(undefined4 *)(iVar4 + 0x334) = 0;
              uVar3 = uVar3 + 1;
              iVar4 = iVar4 + 4;
            } while (uVar3 < 8);
            *(undefined **)(iVar2 + 0xb0) = &DAT_089cd2f0;
            iVar4 = iVar2;
          }
          *(int *)(param_1 + 0x70) = iVar4;
          if (iVar4 != 0) {
            *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar4 + 8);
            *(int *)(*(int *)(param_1 + 0x70) + 0x70) = param_1;
            *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x74) = *(undefined4 *)(param_1 + 8);
          }
          FUN_0880701c(param_1,1,0,0);
          *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
        }
      }
    }
  }
  else if (bVar1 < 3) {
    iVar4 = *(int *)(param_1 + 0x70);
    if (((iVar4 != 0) && (*(int *)(iVar4 + 0x74) == *(int *)(param_1 + 8))) &&
       (*(char *)(iVar4 + 0x24) == '\x02')) {
      (**(code **)(*(int *)(iVar4 + 0xb0) + 0xc))(iVar4 + *(short *)(*(int *)(iVar4 + 0xb0) + 8),3);
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
  }
  else if (bVar1 < 4) {
    FUN_08963e5c(*(undefined4 *)(DAT_089f2a00 + 0x140),0x2a,0x8000000);
    FUN_08963ea4(*(undefined4 *)(DAT_089f2a00 + 0x140),0x2b,0x8000000);
    FUN_08804544(param_1,0x30041);
    if ((*(int *)(param_1 + 0x78) != 0) &&
       (*(int *)(param_1 + 0x7c) == *(int *)(*(int *)(param_1 + 0x78) + 8))) {
      FUN_0894e5c4();
      *(undefined4 *)(param_1 + 0x78) = 0;
    }
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  FUN_08807100(param_1);
  return;
}

