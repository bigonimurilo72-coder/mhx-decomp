// FUN_08889080 @ 08889080 (size 912)

void FUN_08889080(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 6) {
    if (bVar1 == 1) {
      iVar2 = FUN_08886750(param_1);
      if (iVar2 != 0) {
        *(undefined1 *)(param_1 + 0x26) = 2;
        FUN_0880701c(param_1,0x19,1,0);
      }
    }
    else if (bVar1 == 2) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined1 *)(param_1 + 0x26) = 3;
        FUN_0880701c(param_1,0x1a,1,0);
        FUN_08804544(param_1,0x30000);
        fVar6 = *(float *)(*(int *)(param_1 + 0x9c) + 0x2c);
        *(undefined4 *)(param_1 + 0x50) = 0;
        *(undefined4 *)(param_1 + 0x48) = 0x40800000;
        *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(float *)(param_1 + 0x44) = (fVar6 - *(float *)(param_1 + 0x2c)) / 36.0;
      }
    }
    else if (bVar1 == 3) {
      FUN_088041b4(param_1);
      fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
      if (fVar6 < 2.1474836e+09) {
        uVar4 = (uint)fVar6;
      }
      else {
        uVar4 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
      }
      if (0x23 < uVar4) {
        *(undefined1 *)(param_1 + 0x26) = 4;
        FUN_0880701c(param_1,0x1d,1,0);
        FUN_08804544(param_1,0x30003);
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x2c);
        if (*(short *)(param_1 + 0x66) == -0x4000) {
          *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) - 2.0;
        }
        *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x72) = 3;
        iVar2 = FUN_08805638(0x360);
        if (iVar2 == 0) {
          uVar3 = *(undefined2 *)(param_1 + 0x66);
          iVar2 = 0;
        }
        else {
          FUN_0880cd58(iVar2);
          *(undefined **)(iVar2 + 0xb0) = &DAT_089cb1a8;
          *(undefined4 *)(iVar2 + 800) = 0;
          *(undefined4 *)(iVar2 + 0x324) = 0;
          *(undefined4 *)(iVar2 + 0x328) = 0;
          *(undefined4 *)(iVar2 + 0x32c) = 0;
          *(undefined4 *)(iVar2 + 0x330) = 0;
          *(undefined1 *)(iVar2 + 0x358) = 0;
          *(undefined1 *)(iVar2 + 0x359) = 0;
          uVar4 = 0;
          iVar5 = iVar2;
          do {
            *(undefined4 *)(iVar5 + 0x334) = 0;
            uVar4 = uVar4 + 1;
            iVar5 = iVar5 + 4;
          } while (uVar4 < 8);
          *(undefined **)(iVar2 + 0xb0) = &DAT_089ccbb8;
          uVar3 = *(undefined2 *)(param_1 + 0x66);
        }
        *(undefined2 *)(iVar2 + 0x66) = uVar3;
        *(undefined4 *)(iVar2 + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
        FUN_08804544(param_1,0x30016);
      }
    }
    else if (bVar1 == 4) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined1 *)(param_1 + 0x26) = 5;
        FUN_0880701c(param_1,0x1e,0,0);
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
    else if (bVar1 == 5) {
      fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
      if (fVar6 < 2.1474836e+09) {
        uVar4 = (uint)fVar6;
      }
      else {
        uVar4 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
      }
      if ((0x3b < uVar4) && (*(char *)(param_1 + 0xdb) != '\0')) {
        *(undefined1 *)(param_1 + 0x25) = 7;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined4 *)(param_1 + 0x44) = 0;
        *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x72) = 4;
        *(undefined1 *)(param_1 + 0x75) = 4;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x73) = 1;
      iVar2 = FUN_088866d8(param_1);
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 0x26) = 2;
        FUN_0880701c(param_1,0x19,1,0);
      }
      else {
        *(undefined1 *)(param_1 + 0x26) = 1;
      }
    }
  }
  FUN_08807100(param_1);
  return;
}

