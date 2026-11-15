// FUN_0887c010 @ 0887c010 (size 492)

void FUN_0887c010(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
  FUN_08807100();
  fVar4 = *(float *)(param_1 + 0x10);
  if (fVar4 < 2.1474836e+09) {
    uVar1 = (uint)fVar4;
  }
  else {
    uVar1 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar1 % 6 == 0) {
    FUN_08804544(param_1,0x10093);
    fVar4 = *(float *)(param_1 + 0x10);
  }
  if (fVar4 < 2.1474836e+09) {
    uVar1 = (uint)fVar4;
  }
  else {
    uVar1 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar1 < 6) {
    puVar2 = (undefined4 *)**(undefined4 **)(*(int *)(param_1 + 0xa4) + 0xd0);
    uVar5 = FUN_08992534(*puVar2);
    uVar6 = FUN_08992534(DAT_089ef680);
    uVar6 = FUN_089929a4((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),DAT_089b1be8,DAT_089b1bec);
    uVar5 = FUN_089928c8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                         (int)((ulonglong)uVar6 >> 0x20));
    uVar3 = FUN_089931c4((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    *puVar2 = uVar3;
    fVar4 = *(float *)(param_1 + 0x10);
  }
  if (fVar4 < 2.1474836e+09) {
    uVar1 = (uint)fVar4;
  }
  else {
    uVar1 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
  }
  if (0x4a < uVar1) {
    FUN_0894e5c4(*(undefined4 *)(param_1 + 0xa4));
    *(undefined4 *)(param_1 + 0xa4) = 0;
    *(undefined1 *)(param_1 + 0x25) = 4;
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_0880701c(param_1,0,0,0x10);
  }
  return;
}

