// FUN_08852db4 @ 08852db4 (size 708)

void FUN_08852db4(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  float fVar6;
  float fVar7;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  *(short *)(param_1 + 100) =
       (short)(int)((float)*(ushort *)(param_1 + 100) + DAT_089ef680 * 4096.0);
  fVar6 = *(float *)(param_1 + 0x1c) + DAT_089ef680;
  *(float *)(param_1 + 0x1c) = fVar6;
  if (fVar6 < 2.1474836e+09) {
    uVar4 = (uint)fVar6;
  }
  else {
    uVar4 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
  }
  if (0x13 < uVar4) {
    FUN_08804544(param_1,0x20046);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  FUN_08926514(0x40c00000,*(undefined2 *)(param_1 + 100),&local_24);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x41000000,local_24,local_20,0,param_1,param_1 + 0x2c4);
  sVar5 = *(short *)(param_1 + 0x78);
  fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar6;
  if (fVar6 < 2.1474836e+09) {
    uVar4 = (uint)fVar6;
  }
  else {
    uVar4 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
  }
  if (0x13 < uVar4) {
    local_30 = *(float *)(DAT_08a27a00 + 0x2c);
    local_28 = *(undefined4 *)(DAT_08a27a00 + 0x34);
    local_2c = *(float *)(DAT_08a27a00 + 0x30) + 20.0;
    sVar1 = (short)(int)(DAT_089ef680 * 1456.0);
    sVar2 = FUN_08805448(param_1 + 0x2c,&local_30);
    if ((sVar5 - sVar2 & 0x8000U) == 0) {
      *(short *)(param_1 + 0x78) = *(short *)(param_1 + 0x78) - sVar1;
      sVar5 = *(short *)(param_1 + 0x78);
    }
    else {
      *(short *)(param_1 + 0x78) = *(short *)(param_1 + 0x78) + sVar1;
      sVar5 = *(short *)(param_1 + 0x78);
    }
    local_2c = local_2c - 10.0;
    fVar6 = *(float *)(param_1 + 0x2c) - local_30;
    fVar7 = *(float *)(param_1 + 0x30) - local_2c;
    if (SQRT(fVar6 * fVar6 + fVar7 * fVar7) < 12.5) {
      *(undefined1 *)(param_1 + 0x31d) = 0;
      *(undefined1 *)(param_1 + 0x24) = 5;
    }
  }
  FUN_08926514(0x40200000,sVar5,param_1 + 0x44);
  FUN_08804060(param_1);
  FUN_08853078(param_1);
  iVar3 = FUN_088041e8(0x41f00000,param_1);
  if (iVar3 != 0) {
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  return;
}

