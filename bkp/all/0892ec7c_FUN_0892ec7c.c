// FUN_0892ec7c @ 0892ec7c (size 672)

void FUN_0892ec7c(int param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 == 0) {
    iVar6 = (*(byte *)(param_1 + 0x6b) & 0xf) * 0xc;
    if ((((-50.0 <= *(float *)(DAT_08a27a00 + 0x30)) && (*(float *)(DAT_08a27a00 + 0x30) <= 80.0))
        && (*(float *)(&DAT_089ba710 + iVar6) - *(float *)(&DAT_089ba714 + iVar6) <=
            *(float *)(DAT_08a27a00 + 0x2c))) &&
       (*(float *)(DAT_08a27a00 + 0x2c) <=
        *(float *)(&DAT_089ba710 + iVar6) + *(float *)(&DAT_089ba714 + iVar6))) {
      FUN_0880701c(param_1,1,1,0x10);
      FUN_08807100(param_1);
      FUN_08804544(param_1,0x1006d);
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
  }
  else if (bVar1 < 2) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0,0,0x10);
      iVar4 = FUN_08805638(0x360);
      iVar6 = 0;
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
        uVar5 = 0;
        iVar6 = iVar4;
        do {
          *(undefined4 *)(iVar6 + 0x334) = 0;
          uVar5 = uVar5 + 1;
          iVar6 = iVar6 + 4;
        } while (uVar5 < 8);
        *(undefined **)(iVar4 + 0xb0) = &DAT_089ce438;
        iVar6 = iVar4;
      }
      if (iVar6 == 0) {
        cVar2 = *(char *)(param_1 + 0x25);
      }
      else {
        *(byte *)(iVar6 + 0x6b) = *(byte *)(param_1 + 0x6b) & 0xf;
        uVar7 = *(undefined4 *)(param_1 + 0x30);
        uVar9 = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(iVar6 + 0x30) = uVar7;
        *(undefined4 *)(iVar6 + 0x34) = uVar9;
        cVar2 = *(char *)(param_1 + 0x25);
      }
      *(undefined4 *)(param_1 + 0x10) = 0x42700000;
      *(char *)(param_1 + 0x25) = cVar2 + '\x01';
    }
    FUN_08807100(param_1);
  }
  else if (bVar1 < 3) {
    fVar8 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      bVar3 = (int)fVar8 == 0;
    }
    else {
      bVar3 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar3) {
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
  }
  uVar7 = FUN_088044dc(param_1);
  iVar6 = FUN_088041e8(uVar7,param_1);
  if (iVar6 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

