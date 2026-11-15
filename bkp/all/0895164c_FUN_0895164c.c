// FUN_0895164c @ 0895164c (size 772)

void FUN_0895164c(float param_1,float param_2,float param_3,undefined4 *param_4,byte param_5,
                 char param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float afStack_b8 [16];
  float local_78 [7];
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  
  uVar9 = *param_4;
  fVar7 = (float)param_4[1];
  uVar6 = param_4[2];
  local_58 = param_3;
  local_54 = param_2;
  local_50 = param_1;
  FUN_0898c5f4(afStack_b8,&DAT_089bc738,0x40);
  local_78[0] = 0.5;
  local_78[1] = 0.6;
  local_78[2] = 1.0;
  local_78[3] = 0.9;
  bVar5 = 0;
  local_78[4] = 0.8;
  local_78[5] = 1.0;
  local_78[6] = (float)uVar6;
  local_5c = uVar9;
  if (param_5 != 0) {
    do {
      iVar1 = FUN_088052c8(0x140);
      iVar4 = 0;
      if (iVar1 != 0) {
        FUN_088074ac(iVar1);
        *(undefined **)(iVar1 + 0xb0) = &DAT_089ceee8;
        iVar4 = iVar1;
      }
      uVar2 = FUN_08922efc(&DAT_08a27878);
      uVar3 = FUN_08922efc(&DAT_08a27878);
      fVar10 = afStack_b8[uVar3 & 0xf];
      uVar3 = FUN_08922efc(&DAT_08a27878);
      fVar11 = afStack_b8[(uVar3 & 3) + 0xc];
      uVar3 = FUN_08922efc(&DAT_08a27878);
      fVar8 = afStack_b8[uVar3 & 0xf];
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x2c) = local_5c;
        *(float *)(iVar4 + 0x30) = fVar7;
        *(float *)(iVar4 + 0x34) = local_78[6];
        if ((uVar2 & 1) == 0) {
          fVar10 = local_50 * fVar10 * 1.0;
        }
        else {
          fVar10 = local_50 * fVar10 * -1.0;
        }
        *(float *)(iVar4 + 0x44) = fVar10;
        *(float *)(iVar4 + 0x48) = local_54 * fVar11;
        if ((uVar2 & 2) == 0) {
          fVar8 = local_58 * fVar8 * 1.0;
        }
        else {
          fVar8 = local_58 * fVar8 * -1.0;
        }
        *(float *)(iVar4 + 0x4c) = fVar8;
        uVar2 = FUN_08922efc(&DAT_08a27878);
        *(char *)(iVar4 + 0x6b) = (char)(uVar2 % 6);
        *(float *)(iVar4 + 0x54) = local_78[*(byte *)(iVar4 + 0x6b)] * -0.15;
        if (fVar7 < DAT_08a27970) {
          *(float *)(iVar4 + 0x54) = *(float *)(iVar4 + 0x54) * 0.25;
          *(float *)(iVar4 + 0x44) = *(float *)(iVar4 + 0x44) * 0.5;
          *(float *)(iVar4 + 0x48) = *(float *)(iVar4 + 0x48) * 0.5;
          *(float *)(iVar4 + 0x4c) = *(float *)(iVar4 + 0x4c) * 0.5;
        }
        *(undefined2 *)(iVar4 + 0x70) = 0;
        if (param_6 != '\0') {
          *(ushort *)(iVar4 + 0x70) = *(ushort *)(iVar4 + 0x70) | 1;
        }
      }
      bVar5 = bVar5 + 1;
    } while (bVar5 < param_5);
  }
  return;
}

