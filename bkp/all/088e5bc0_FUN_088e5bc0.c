// FUN_088e5bc0 @ 088e5bc0 (size 588)

void FUN_088e5bc0(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  float fVar7;
  short local_20 [2];
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(short *)(param_1 + 0x98) =
         (short)(int)((float)*(ushort *)(param_1 + 0x98) - DAT_089ef680 * 128.0);
    iVar4 = (int)*(short *)(param_1 + 0x98);
    if (-0x2f00 < iVar4) goto LAB_088e5ca8;
    FUN_088e3830(param_1,iVar4);
    *(undefined2 *)(param_1 + 0x98) = 0xd100;
    sVar3 = *(short *)(param_1 + 0x98);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + -1;
  }
  else {
    *(short *)(param_1 + 0x98) =
         (short)(int)((float)*(ushort *)(param_1 + 0x98) + DAT_089ef680 * 128.0);
    iVar4 = (int)*(short *)(param_1 + 0x98);
    if (iVar4 < 0x2c00) goto LAB_088e5ca8;
    FUN_088e3830(param_1,iVar4);
    *(undefined2 *)(param_1 + 0x98) = 0x2c00;
    sVar3 = *(short *)(param_1 + 0x98);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  iVar4 = (int)sVar3;
LAB_088e5ca8:
  iVar4 = FUN_088e372c(param_1,iVar4,local_20);
  if (iVar4 != 0) {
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
      uVar5 = 0;
      iVar4 = iVar2;
      do {
        *(undefined4 *)(iVar4 + 0x334) = 0;
        uVar5 = uVar5 + 1;
        iVar4 = iVar4 + 4;
      } while (uVar5 < 8);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cddb0;
      iVar4 = iVar2;
    }
    if (iVar4 != 0) {
      iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),6);
      *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(iVar2 + 0x30);
      *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(iVar2 + 0x34);
      uVar6 = *(undefined4 *)(param_1 + 0x34);
      *(undefined2 *)(iVar4 + 0x60) = 0x4000;
      *(undefined4 *)(iVar4 + 0x34) = uVar6;
      uVar1 = FUN_08922efc(&DAT_08a27878);
      *(undefined2 *)(iVar4 + 0x62) = uVar1;
      *(short *)(iVar4 + 100) = local_20[0];
      FUN_08926514(0x3fcccccd,local_20[0] + -0x8000,iVar4 + 0x44);
      fVar7 = *(float *)(param_1 + 0x30);
      *(int *)(iVar4 + 0x70) = param_1;
      *(float *)(iVar4 + 0x74) = fVar7 - 50.0;
      FUN_0894d068(0x95,iVar4 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      iVar4 = FUN_088041e8(0x42200000,param_1);
      if (iVar4 == 0) {
        FUN_08804544(param_1,0x10017);
      }
    }
  }
  return;
}

