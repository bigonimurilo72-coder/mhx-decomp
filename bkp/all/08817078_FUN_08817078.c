// FUN_08817078 @ 08817078 (size 1224)

undefined4 FUN_08817078(int *param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  
  puVar2 = (undefined1 *)*param_1;
  uVar4 = 0;
  switch(*puVar2) {
  case 0:
    if (*(float *)(DAT_08a27a00 + 0x2c) <
        (float)(int)((uint)(byte)puVar2[3] << 0x10 | (uint)(byte)puVar2[4] << 0x18 |
                     (uint)(byte)puVar2[1] | (uint)(byte)puVar2[2] << 8) / 1000.0) {
      iVar3 = param_1[2];
      goto LAB_08817514;
    }
    if (*(float *)(DAT_08a27a00 + 0x30) <
        (float)(int)((uint)(byte)puVar2[7] << 0x10 | (uint)(byte)puVar2[8] << 0x18 |
                     (uint)(byte)puVar2[5] | (uint)(byte)puVar2[6] << 8) / 1000.0) {
      iVar3 = param_1[2];
      goto LAB_08817514;
    }
    if ((float)(int)((uint)(byte)puVar2[0xb] << 0x10 | (uint)(byte)puVar2[0xc] << 0x18 |
                     (uint)(byte)puVar2[9] | (uint)(byte)puVar2[10] << 8) / 1000.0 <=
        *(float *)(DAT_08a27a00 + 0x2c)) {
      iVar3 = param_1[2];
      goto LAB_08817514;
    }
    if ((float)(int)((uint)(byte)puVar2[0xf] << 0x10 | (uint)(byte)puVar2[0x10] << 0x18 |
                     (uint)(byte)puVar2[0xd] | (uint)(byte)puVar2[0xe] << 8) / 1000.0 <=
        *(float *)(DAT_08a27a00 + 0x30)) {
      iVar3 = param_1[2];
      goto LAB_08817514;
    }
    uVar4 = 1;
    break;
  case 1:
    if (DAT_08a32238 != '\x01') {
      iVar3 = param_1[2];
      goto LAB_08817514;
    }
    uVar4 = 1;
    break;
  case 2:
    if (DAT_08a2784d != puVar2[1]) {
      iVar3 = param_1[2];
      goto LAB_08817514;
    }
    uVar4 = 1;
    break;
  case 3:
    fVar5 = (float)(int)((uint)(byte)puVar2[3] << 0x10 | (uint)(byte)puVar2[4] << 0x18 |
                         (uint)(byte)puVar2[1] | (uint)(byte)puVar2[2] << 8);
    if (fVar5 / 1000.0 <= *(float *)(DAT_08a27a00 + 0x38)) {
      iVar3 = param_1[2];
      goto LAB_08817514;
    }
    if (*(float *)(DAT_08a27a00 + 0x2c) < fVar5 / 1000.0) {
      iVar3 = param_1[2];
      goto LAB_08817514;
    }
    fVar5 = (float)(int)((uint)(byte)puVar2[7] << 0x10 | (uint)(byte)puVar2[8] << 0x18 |
                         (uint)(byte)puVar2[5] | (uint)(byte)puVar2[6] << 8);
    if (*(float *)(DAT_08a27a00 + 0x30) < fVar5 / 1000.0 - 5.0) {
      iVar3 = param_1[2];
      goto LAB_08817514;
    }
    if (fVar5 / 1000.0 +
        (float)(int)((uint)(byte)puVar2[0xb] << 0x10 | (uint)(byte)puVar2[0xc] << 0x18 |
                     (uint)(byte)puVar2[9] | (uint)(byte)puVar2[10] << 8) / 1000.0 <
        *(float *)(DAT_08a27a00 + 0x30)) {
      iVar3 = param_1[2];
      goto LAB_08817514;
    }
    uVar4 = 1;
    break;
  case 4:
    fVar5 = (float)(int)((uint)(byte)puVar2[3] << 0x10 | (uint)(byte)puVar2[4] << 0x18 |
                         (uint)(byte)puVar2[1] | (uint)(byte)puVar2[2] << 8);
    if (*(float *)(DAT_08a27a00 + 0x38) <= fVar5 / 1000.0) {
      iVar3 = param_1[2];
      goto LAB_08817514;
    }
    if (fVar5 / 1000.0 < *(float *)(DAT_08a27a00 + 0x2c)) {
      iVar3 = param_1[2];
      goto LAB_08817514;
    }
    fVar5 = (float)(int)((uint)(byte)puVar2[7] << 0x10 | (uint)(byte)puVar2[8] << 0x18 |
                         (uint)(byte)puVar2[5] | (uint)(byte)puVar2[6] << 8);
    if (*(float *)(DAT_08a27a00 + 0x30) < fVar5 / 1000.0 - 5.0) {
      iVar3 = param_1[2];
      goto LAB_08817514;
    }
    if (fVar5 / 1000.0 +
        (float)(int)((uint)(byte)puVar2[0xb] << 0x10 | (uint)(byte)puVar2[0xc] << 0x18 |
                     (uint)(byte)puVar2[9] | (uint)(byte)puVar2[10] << 8) / 1000.0 <
        *(float *)(DAT_08a27a00 + 0x30)) {
      iVar3 = param_1[2];
      goto LAB_08817514;
    }
    uVar4 = 1;
    break;
  case 5:
    iVar3 = FUN_08818544(&DAT_089f2a00,*(undefined2 *)(puVar2 + 1));
    if (iVar3 == 0) {
      iVar3 = param_1[2];
      goto LAB_08817514;
    }
    uVar4 = 1;
    break;
  case 6:
    if (DAT_08a2784c != puVar2[1]) {
      iVar3 = param_1[2];
      goto LAB_08817514;
    }
    uVar4 = 1;
    break;
  case 7:
    bVar1 = FUN_08821578(&DAT_08a27828);
    if ((bVar1 & *(byte *)(*param_1 + 1)) == 0) {
      iVar3 = param_1[2];
      goto LAB_08817514;
    }
    uVar4 = 1;
    break;
  case 8:
    if ((DAT_08a32380 & 4) == 0) {
      iVar3 = param_1[2];
      goto LAB_08817514;
    }
    uVar4 = 1;
    break;
  case 9:
    if (DAT_08a27851 != puVar2[1]) {
      iVar3 = param_1[2];
      goto LAB_08817514;
    }
    uVar4 = 1;
  }
  iVar3 = param_1[2];
LAB_08817514:
  (**(code **)(iVar3 + 0x24))((int)param_1 + (int)*(short *)(iVar3 + 0x20));
  return uVar4;
}

