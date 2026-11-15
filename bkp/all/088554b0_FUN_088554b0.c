// FUN_088554b0 @ 088554b0 (size 604)

void FUN_088554b0(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  
  FUN_08804000();
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_088073cc(param_1);
  fVar6 = *(float *)(*(int *)(param_1 + 0xcc) + 0x18);
  if (fVar6 < 2.1474836e+09) {
    bVar1 = (int)fVar6 == 0;
  }
  else {
    bVar1 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar1) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  iVar2 = FUN_088041e8(0x41800000,param_1);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  if (*(char *)(param_1 + 0x24) == '\x01') {
    fVar6 = *(float *)(param_1 + 0x10);
    if (fVar6 < 2.1474836e+09) {
      uVar4 = (uint)fVar6;
    }
    else {
      uVar4 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar4 < 4) {
      fVar6 = fVar6 + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
      if (fVar6 < 2.1474836e+09) {
        uVar4 = (uint)fVar6;
      }
      else {
        uVar4 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
      }
      if (3 < uVar4) {
        iVar3 = FUN_0880bde8(0x340);
        iVar2 = 0;
        if (iVar3 != 0) {
          FUN_0880cd58(iVar3);
          *(undefined **)(iVar3 + 0xb0) = &DAT_089cb270;
          *(undefined4 *)(iVar3 + 0x330) = 0;
          *(undefined4 *)(iVar3 + 0x32c) = 0;
          *(undefined **)(iVar3 + 0xb0) = &DAT_089cbd00;
          iVar2 = iVar3;
        }
        if (iVar2 != 0) {
          *(undefined2 *)(iVar2 + 0x66) = *(undefined2 *)(param_1 + 0x66);
          uVar5 = *(undefined4 *)(param_1 + 0x30);
          uVar7 = *(undefined4 *)(param_1 + 0x34);
          *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
          *(undefined4 *)(iVar2 + 0x30) = uVar5;
          *(undefined4 *)(iVar2 + 0x34) = uVar7;
          *(undefined1 *)(iVar2 + 0x68) = 6;
          *(undefined1 *)(iVar2 + 0x69) = 0x41;
          *(undefined1 *)(iVar2 + 0x6a) = 0;
          *(undefined1 *)(iVar2 + 0x6b) = 1;
          *(char *)(DAT_08a27a00 + 0x355) = *(char *)(DAT_08a27a00 + 0x355) + '\x01';
          if (*(short *)(param_1 + 0x66) == -0x4000) {
            *(float *)(iVar2 + 0x2c) = *(float *)(iVar2 + 0x2c) + 8.0;
          }
          else {
            *(float *)(iVar2 + 0x2c) = *(float *)(iVar2 + 0x2c) - 8.0;
          }
        }
      }
    }
  }
  return;
}

