// FUN_0894ef78 @ 0894ef78 (size 1076)

/* WARNING: Removing unreachable block (ram,0x0894f2ac) */
/* WARNING: Removing unreachable block (ram,0x0894f214) */
/* WARNING: Removing unreachable block (ram,0x0894f188) */
/* WARNING: Removing unreachable block (ram,0x0894f0f4) */
/* WARNING: Removing unreachable block (ram,0x0894f050) */
/* WARNING: Removing unreachable block (ram,0x0894f098) */
/* WARNING: Removing unreachable block (ram,0x0894f12c) */
/* WARNING: Removing unreachable block (ram,0x0894f1c8) */
/* WARNING: Removing unreachable block (ram,0x0894f274) */
/* WARNING: Removing unreachable block (ram,0x0894f314) */

void FUN_0894ef78(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  
  if (*(char *)(param_1 + 0x6b) != '\0') {
    *(undefined1 *)(param_1 + 0x68) = 5;
    *(undefined1 *)(param_1 + 0x69) = 2;
    uVar3 = FUN_08922efc(&DAT_08a27878);
    if ((uVar3 & 1) == 0) {
      *(undefined1 *)(param_1 + 0x6a) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x6a) = 0;
    }
    FUN_08806918(param_1);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    fVar4 = *(float *)(param_1 + 0x74);
    if (*(char *)(param_1 + 0x6b) == '\x01') {
      bVar1 = FUN_08922efc(&DAT_08a27878);
      fVar5 = *(float *)(param_1 + 0x7c);
      *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x78) + 1.0;
      *(float *)(param_1 + 0x2c) = (fVar4 + (float)bVar1 * 0.1) - 12.5;
      uVar3 = FUN_08922efc(&DAT_08a27878);
      *(float *)(param_1 + 0x34) = (fVar5 + (float)(uVar3 & 0x7f) * 0.1) - 2.0;
      if (*(float *)(param_1 + 0x2c) < *(float *)(param_1 + 0x74)) {
        *(undefined4 *)(param_1 + 0x44) = 0xbf800000;
      }
      else {
        *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
      }
      uVar3 = FUN_08922efc(&DAT_08a27878);
      *(float *)(param_1 + 0x44) = (float)(uVar3 & 3) * 0.1 * *(float *)(param_1 + 0x44);
      uVar3 = FUN_08922efc(&DAT_08a27878);
      *(float *)(param_1 + 0x48) = (float)(uVar3 & 0x3f) * 0.02 + 0.01;
      if (*(float *)(param_1 + 0x34) < *(float *)(param_1 + 0x7c)) {
        *(undefined4 *)(param_1 + 0x4c) = 0xbf800000;
      }
      else {
        *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
      }
      uVar3 = FUN_08922efc(&DAT_08a27878);
      *(float *)(param_1 + 0x4c) = (float)(uVar3 & 3) * 0.01 * *(float *)(param_1 + 0x4c);
    }
    else {
      uVar3 = FUN_08922efc(&DAT_08a27878);
      fVar5 = *(float *)(param_1 + 0x7c);
      *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x78) + 1.0;
      *(float *)(param_1 + 0x2c) = (fVar4 + (float)(uVar3 & 0x7f) * 0.1) - 6.4;
      uVar3 = FUN_08922efc(&DAT_08a27878);
      *(float *)(param_1 + 0x34) = (fVar5 + (float)(uVar3 & 0x1f) * 0.1) - 1.6;
      if (*(float *)(param_1 + 0x2c) < *(float *)(param_1 + 0x74)) {
        *(undefined4 *)(param_1 + 0x44) = 0xbf800000;
      }
      else {
        *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
      }
      uVar3 = FUN_08922efc(&DAT_08a27878);
      *(float *)(param_1 + 0x44) = (float)(uVar3 & 7) * 0.1 * *(float *)(param_1 + 0x44);
      uVar3 = FUN_08922efc(&DAT_08a27878);
      *(float *)(param_1 + 0x48) = (float)(uVar3 & 7) * 0.3 + 0.15;
      if (*(float *)(param_1 + 0x34) < *(float *)(param_1 + 0x7c)) {
        *(undefined4 *)(param_1 + 0x4c) = 0xbf800000;
      }
      else {
        *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
      }
      uVar3 = FUN_08922efc(&DAT_08a27878);
      *(float *)(param_1 + 0x4c) = (float)(uVar3 & 7) * 0.01 * *(float *)(param_1 + 0x4c);
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0xbd9fbe77;
    *(undefined4 *)(param_1 + 0x58) = 0;
    uVar2 = FUN_08922efc(&DAT_08a27878);
    *(undefined2 *)(param_1 + 0x60) = uVar2;
    uVar2 = FUN_08922efc(&DAT_08a27878);
    *(undefined2 *)(param_1 + 0x62) = uVar2;
    uVar2 = FUN_08922efc(&DAT_08a27878);
    *(undefined2 *)(param_1 + 100) = uVar2;
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

