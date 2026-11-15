// FUN_0894fe10 @ 0894fe10 (size 792)

void FUN_0894fe10(byte param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_78 [10];
  undefined *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  
  local_48 = *param_2;
  local_4c = param_2[2];
  fVar7 = (float)param_2[1];
  local_78[0] = 0.1;
  local_78[1] = 0.2;
  local_78[2] = 0.3;
  local_78[3] = 0.4;
  local_78[4] = 0.5;
  local_78[5] = 0.6;
  local_78[6] = 0.7;
  local_78[7] = 0.8;
  local_78[8] = 0.9;
  local_78[9] = 1.0;
  local_50 = &DAT_089cee48;
  iVar5 = 0;
  uVar4 = 0;
  do {
    fVar7 = fVar7 + 2.0;
    iVar2 = FUN_088052c8(0x140);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      FUN_088074ac(iVar2);
      *(undefined **)(iVar2 + 0xb0) = local_50;
    }
    if (iVar2 == 0) {
      return;
    }
    if (param_1 == 0) {
      uVar3 = FUN_08922efc(&DAT_08a27878);
      iVar5 = uVar3 % 3 + 1;
    }
    else if (param_1 < 2) {
      uVar3 = FUN_08922efc(&DAT_08a27878);
      iVar5 = uVar3 % 3 + 4;
    }
    *(undefined1 *)(iVar2 + 0x69) = 6;
    *(undefined1 *)(iVar2 + 0x6b) = 0;
    *(int *)(iVar2 + 0x98) = iVar5 * 0x10000 + 0x405;
    *(undefined4 *)(iVar2 + 0x2c) = local_48;
    *(float *)(iVar2 + 0x30) = fVar7;
    *(undefined4 *)(iVar2 + 0x34) = local_4c;
    uVar3 = FUN_08922efc(&DAT_08a27878);
    fVar8 = local_78[uVar3 % 10];
    uVar3 = FUN_08922efc(&DAT_08a27878);
    if ((uVar3 % 3 & 1) == 0) {
      fVar6 = fVar8 * 1.0;
    }
    else {
      fVar6 = fVar8 * -1.0;
    }
    *(float *)(iVar2 + 0x44) = fVar6;
    if ((uVar3 % 3 & 2) == 0) {
      fVar8 = fVar8 * 1.0;
    }
    else {
      fVar8 = fVar8 * -1.0;
    }
    *(float *)(iVar2 + 0x4c) = fVar8;
    *(undefined4 *)(iVar2 + 0x48) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x54) = 0xbe19999a;
    uVar1 = FUN_08922efc(&DAT_08a27878);
    *(undefined2 *)(iVar2 + 0x60) = uVar1;
    uVar1 = FUN_08922efc(&DAT_08a27878);
    *(undefined2 *)(iVar2 + 0x62) = uVar1;
    uVar1 = FUN_08922efc(&DAT_08a27878);
    *(undefined2 *)(iVar2 + 100) = uVar1;
    uVar4 = uVar4 + 1;
    *(undefined1 *)(iVar2 + 0x71) = 2;
  } while (uVar4 < 8);
  return;
}

