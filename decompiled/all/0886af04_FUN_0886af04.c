// FUN_0886af04 @ 0886af04 (size 668)

void FUN_0886af04(undefined4 *param_1,undefined1 param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float local_78 [11];
  undefined4 local_4c;
  undefined4 local_48;
  
  local_48 = *param_1;
  local_4c = param_1[1];
  local_78[10] = (float)param_1[2];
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
  bVar5 = 0;
  do {
    iVar2 = FUN_088052c8(0x140);
    iVar6 = 0;
    if (iVar2 != 0) {
      FUN_088074ac(iVar2);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cc418;
      iVar6 = iVar2;
    }
    uVar3 = FUN_08922efc(&DAT_08a27878);
    uVar4 = FUN_08922efc(&DAT_08a27878);
    fVar8 = local_78[uVar4 % 10];
    uVar4 = FUN_08922efc(&DAT_08a27878);
    fVar7 = local_78[uVar4 % 10];
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 0x2c) = local_48;
      *(undefined4 *)(iVar6 + 0x30) = local_4c;
      *(float *)(iVar6 + 0x34) = local_78[10];
      if ((uVar3 & 1) == 0) {
        fVar8 = fVar8 * 0.5 * 1.0;
      }
      else {
        fVar8 = fVar8 * 0.5 * -1.0;
      }
      *(float *)(iVar6 + 0x44) = fVar8;
      *(undefined4 *)(iVar6 + 0x48) = 0x40000000;
      if ((uVar3 & 2) == 0) {
        fVar7 = fVar7 * 0.2 * 1.0;
      }
      else {
        fVar7 = fVar7 * 0.2 * -1.0;
      }
      *(float *)(iVar6 + 0x4c) = fVar7;
      uVar1 = FUN_08922efc(&DAT_08a27878);
      *(undefined2 *)(iVar6 + 0x60) = uVar1;
      uVar1 = FUN_08922efc(&DAT_08a27878);
      *(undefined2 *)(iVar6 + 0x62) = uVar1;
      uVar1 = FUN_08922efc(&DAT_08a27878);
      *(undefined2 *)(iVar6 + 100) = uVar1;
      *(undefined1 *)(iVar6 + 0x6b) = param_2;
    }
    bVar5 = bVar5 + 1;
  } while (bVar5 < 5);
  return;
}

