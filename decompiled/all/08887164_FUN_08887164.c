// FUN_08887164 @ 08887164 (size 528)

void FUN_08887164(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  float fVar6;
  undefined8 uVar7;
  
  iVar2 = DAT_08a27a00;
  puVar5 = &DAT_089f2a00;
  fVar6 = DAT_089ef680;
  if (*(short *)(param_1 + 0x66) != 0x4000) {
    uVar7 = FUN_08992534(DAT_089ef680);
    uVar7 = FUN_0899314c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    fVar6 = (float)FUN_089931c4((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  }
  if (*(short *)(iVar2 + 0x314) != 0) {
    *(float *)(iVar2 + 0x2c) = *(float *)(iVar2 + 0x2c) + fVar6;
  }
  uVar3 = FUN_08818574(&DAT_089f2a00,0x80,1);
  uVar4 = 0;
  if (uVar3 != 0) {
    do {
      piVar1 = puVar5 + 1;
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 1;
      *(float *)(*piVar1 + 0x2c) = *(float *)(*piVar1 + 0x2c) + fVar6;
    } while (uVar4 < uVar3);
  }
  FUN_088073cc(param_1);
  fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar6;
  if (fVar6 < 2.1474836e+09) {
    uVar3 = (uint)fVar6;
  }
  else {
    uVar3 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
  }
  if (0x95 < uVar3) {
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      FUN_0894d068(0xba,param_1 + 0x2c,0x4000);
      fVar6 = *(float *)(param_1 + 0x10);
    }
    else {
      FUN_0894d068(0xb8,param_1 + 0x2c,0x4000);
      fVar6 = *(float *)(param_1 + 0x10);
    }
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  if (fVar6 < 2.1474836e+09) {
    uVar3 = (uint)fVar6;
  }
  else {
    uVar3 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar3 % 0x24 == 0) {
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      FUN_08804544(param_1,0x3000c);
    }
    else {
      FUN_08804544(param_1,0x3000d);
    }
  }
  return;
}

