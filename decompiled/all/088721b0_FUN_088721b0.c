// FUN_088721b0 @ 088721b0 (size 844)

void FUN_088721b0(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  float fVar7;
  undefined8 uVar8;
  
  iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
  fVar7 = *(float *)(iVar3 + 0x30) - *(float *)(param_1 + 0x2c);
  uVar8 = FUN_08992534(*(float *)(iVar3 + 0x34) - *(float *)(param_1 + 0x30));
  uVar8 = FUN_089928c8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),DAT_089b1870,DAT_089b1874);
  uVar6 = FUN_089931c4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  FUN_0880dbc0(0x40c00000,fVar7,uVar6,param_1,param_1 + 0x2c4);
  *(float *)(param_1 + 0x324) = fVar7;
  bVar1 = *(byte *)(param_1 + 0x26);
  *(undefined4 *)(param_1 + 0x328) = uVar6;
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      if (*(short *)(param_1 + 0x62) == *(short *)(param_1 + 0x66)) {
        FUN_0880701c(param_1,6,1,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      else {
        FUN_0880701c(param_1,0x16,1,0x10);
        *(undefined1 *)(param_1 + 0x25) = 3;
      }
    }
    else if (bVar1 == 2) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        if (*(short *)(param_1 + 0x66) == 0x4000) {
          *(undefined4 *)(param_1 + 0x44) = 0x40000000;
          *(undefined4 *)(param_1 + 0x50) = 0xbcea0ea1;
        }
        else {
          *(undefined4 *)(param_1 + 0x44) = 0xc0000000;
          *(undefined4 *)(param_1 + 0x50) = 0x3cea0ea1;
        }
        *(undefined4 *)(param_1 + 0x10) = 0;
        FUN_0880701c(param_1,7,1,0x10);
        FUN_08804544(param_1,0x10046);
        uVar6 = FUN_0894eac0(param_1 + 0xf0,param_1,0x87,*(undefined2 *)(param_1 + 0x66),0);
        *(undefined4 *)(param_1 + 0x74) = uVar6;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 3) {
      *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
      FUN_08804094(param_1);
      fVar7 = *(float *)(param_1 + 0x10);
      if (fVar7 < 2.1474836e+09) {
        uVar5 = (uint)fVar7;
      }
      else {
        uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      if (0x46 < uVar5) {
        FUN_0880701c(param_1,8,1,0x10);
        FUN_0894e5c4(*(undefined4 *)(param_1 + 0x74));
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      iVar3 = FUN_08871ccc(param_1);
      if (iVar3 != 0) {
        FUN_0880701c(param_1,0xe,1,0x10);
        FUN_0894e5c4(*(undefined4 *)(param_1 + 0x74));
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 0x25) = 2;
        *(undefined1 *)(param_1 + 0x26) = 0;
      }
    }
    else if (bVar1 == 4) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined1 *)(param_1 + 0x26) = 0;
      }
    }
    else {
      fVar7 = **(float **)(param_1 + 0x20) - *(float *)(param_1 + 0x2c);
      if (99.0 < fVar7) {
        *(undefined2 *)(param_1 + 0x66) = 0x4000;
        cVar4 = bVar1 + 1;
      }
      else if (fVar7 < -99.0) {
        *(undefined2 *)(param_1 + 0x66) = 0xc000;
        cVar4 = bVar1 + 1;
      }
      else {
        uVar2 = FUN_088058ac(param_1);
        *(undefined2 *)(param_1 + 0x66) = uVar2;
        cVar4 = *(char *)(param_1 + 0x26) + '\x01';
      }
      *(char *)(param_1 + 0x26) = cVar4;
    }
  }
  return;
}

