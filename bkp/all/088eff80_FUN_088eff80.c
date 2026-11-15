// FUN_088eff80 @ 088eff80 (size 628)

void FUN_088eff80(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  float local_30 [6];
  
  local_30[0] = 70.0;
  local_30[1] = 5.0;
  local_30[2] = 60.0;
  local_30[3] = 15.0;
  local_30[4] = 35.0;
  local_30[5] = 30.0;
  if (*(byte *)(param_1 + 0x26) == 0) {
    fVar6 = local_30[(uint)*(byte *)(param_1 + 0x6d) * 2];
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      fVar6 = -fVar6;
    }
    fVar4 = local_30[(uint)*(byte *)(param_1 + 0x6d) * 2 + 1];
    *(undefined1 *)(param_1 + 0x26) = 1;
    fVar4 = (fVar4 * -8.0) / 1024.0;
    *(float *)(param_1 + 0x54) = fVar4;
    *(float *)(param_1 + 0x44) =
         ((*(float *)(param_1 + 0x2c) + fVar6) - *(float *)(param_1 + 0x2c)) / 32.0;
    *(float *)(param_1 + 0x48) = fVar4 * 33.0 * -0.5;
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    FUN_08804000(param_1);
    FUN_088040d8(param_1);
    FUN_0880cdf8(param_1,0xfffffffd,1,0xfffffffe,2);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      iVar3 = FUN_08805638(0x360);
      iVar1 = 0;
      if (iVar3 != 0) {
        FUN_0880cd58(iVar3);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar3 + 800) = 0;
        *(undefined4 *)(iVar3 + 0x324) = 0;
        *(undefined4 *)(iVar3 + 0x328) = 0;
        *(undefined4 *)(iVar3 + 0x32c) = 0;
        *(undefined4 *)(iVar3 + 0x330) = 0;
        *(undefined1 *)(iVar3 + 0x358) = 0;
        *(undefined1 *)(iVar3 + 0x359) = 0;
        uVar2 = 0;
        iVar1 = iVar3;
        do {
          *(undefined4 *)(iVar1 + 0x334) = 0;
          uVar2 = uVar2 + 1;
          iVar1 = iVar1 + 4;
        } while (uVar2 < 8);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089cdec8;
        iVar1 = iVar3;
      }
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 0x6b) = 1;
        uVar5 = *(undefined4 *)(param_1 + 0x30);
        uVar7 = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(iVar1 + 0x30) = uVar5;
        *(undefined4 *)(iVar1 + 0x34) = uVar7;
        *(ushort *)(iVar1 + 0x66) = *(ushort *)(param_1 + 0x66) ^ 0x8000;
      }
      FUN_08804544(param_1,0x1001a);
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  iVar1 = FUN_088eb5b4(param_1);
  iVar3 = *(int *)(param_1 + 0x78);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x25) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  if ((iVar3 != 0) && (*(int *)(param_1 + 0x7c) == *(int *)(iVar3 + 8))) {
    FUN_0894e650(iVar3,param_1 + 0x38);
  }
  return;
}

