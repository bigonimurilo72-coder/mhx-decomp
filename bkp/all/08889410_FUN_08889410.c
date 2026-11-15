// FUN_08889410 @ 08889410 (size 1028)

void FUN_08889410(int param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    *(undefined1 *)(param_1 + 0x73) = 1;
    fVar8 = *(float *)(*(int *)(param_1 + 0x9c) + 0x2c);
    if (*(float *)(param_1 + 0x2c) < fVar8) {
      *(undefined2 *)(param_1 + 0x78) = 0x4000;
      sVar2 = *(short *)(param_1 + 0x78);
      *(float *)(param_1 + 0xa0) = fVar8 + 75.0;
    }
    else {
      *(undefined2 *)(param_1 + 0x78) = 0xc000;
      sVar2 = *(short *)(param_1 + 0x78);
      *(float *)(param_1 + 0xa0) = fVar8 - 75.0;
    }
    if (*(short *)(param_1 + 0x66) == sVar2) {
      *(undefined1 *)(param_1 + 0x26) = 2;
      FUN_0880701c(param_1,0x19,1,0);
    }
    else {
      *(undefined1 *)(param_1 + 0x26) = 1;
      FUN_0880701c(param_1,0x13,1,0);
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    break;
  case 1:
    iVar6 = FUN_08886750(param_1);
    if (iVar6 != 0) {
      *(undefined1 *)(param_1 + 0x26) = 2;
      FUN_0880701c(param_1,0x19,1,0);
    }
    break;
  case 2:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 3;
      FUN_0880701c(param_1,0x1a,1,0);
      FUN_08804544(param_1,0x30000);
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0x40833333;
      *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
      *(float *)(param_1 + 0x44) =
           (*(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0x2c)) / 60.740738;
    }
    break;
  case 3:
    FUN_088041b4(param_1);
    if (*(float *)(param_1 + 0x48) <= 1.5) {
      *(undefined1 *)(param_1 + 0x26) = 4;
      FUN_0880701c(param_1,0x24,1,0);
      *(ushort *)(param_1 + 0x66) = *(ushort *)(param_1 + 0x66) ^ 0x8000;
    }
    FUN_0880e1d0(param_1);
    break;
  case 4:
    FUN_088041b4(param_1);
    FUN_0880e1d0(param_1);
    uVar5 = FUN_088078bc(param_1);
    if ((uVar5 & 0x10) == 0) {
      cVar1 = *(char *)(param_1 + 0xdb);
    }
    else {
      iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xb);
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
        *(undefined **)(iVar4 + 0xb0) = &DAT_089ccbe0;
        iVar6 = iVar4;
      }
      *(undefined1 *)(iVar6 + 0x6b) = 0;
      *(undefined2 *)(iVar6 + 0x66) = *(undefined2 *)(param_1 + 0x66);
      *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar3 + 0x30);
      uVar7 = *(undefined4 *)(iVar3 + 0x34);
      *(undefined4 *)(iVar6 + 0x34) = 0;
      *(undefined4 *)(iVar6 + 0x30) = uVar7;
      FUN_08804544(param_1,0x30002);
      FUN_08804544(param_1,0x30012);
      cVar1 = *(char *)(param_1 + 0xdb);
    }
    if (cVar1 != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 5;
    }
    break;
  case 5:
    FUN_088041b4(param_1);
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      *(undefined1 *)(param_1 + 0x26) = 6;
      FUN_0880701c(param_1,0x1c,1,0);
      FUN_08804544(param_1,0x30001);
    }
    break;
  case 6:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 7;
      *(undefined4 *)(param_1 + 0x14) = 0;
      FUN_08886808(param_1);
    }
    break;
  case 7:
    fVar8 = *(float *)(param_1 + 0x14) + DAT_089ef680;
    *(float *)(param_1 + 0x14) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      uVar5 = (uint)fVar8;
    }
    else {
      uVar5 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
    }
    if (0x1e < uVar5) {
      FUN_088865d8(param_1,5);
    }
    FUN_08886af4(param_1);
  }
  FUN_08807100(param_1);
  return;
}

