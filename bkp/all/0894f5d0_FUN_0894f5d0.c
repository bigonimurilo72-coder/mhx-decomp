// FUN_0894f5d0 @ 0894f5d0 (size 524)

/* WARNING: Removing unreachable block (ram,0x0894f700) */
/* WARNING: Removing unreachable block (ram,0x0894f73c) */

uint FUN_0894f5d0(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar6 = *param_1;
  uVar5 = param_1[1];
  uVar7 = param_1[2];
  uVar3 = 0;
  do {
    iVar2 = FUN_088052c8(0x140);
    iVar4 = 0;
    if (iVar2 != 0) {
      FUN_088074ac(iVar2);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cee48;
      iVar4 = iVar2;
    }
    if (iVar4 == 0) {
      return uVar3;
    }
    *(undefined1 *)(iVar4 + 0x69) = 6;
    *(undefined1 *)(iVar4 + 0x6b) = 0;
    *(undefined4 *)(iVar4 + 0x98) = 0x48004;
    *(undefined4 *)(iVar4 + 0x2c) = uVar6;
    *(undefined4 *)(iVar4 + 0x30) = uVar5;
    *(undefined4 *)(iVar4 + 0x34) = uVar7;
    FUN_08922efc(&DAT_08a27878);
    *(undefined4 *)(iVar4 + 0x44) = 0x3f800000;
    if ((uVar3 & 1) != 0) {
      *(float *)(iVar4 + 0x44) = -*(float *)(iVar4 + 0x44);
    }
    FUN_08922efc(&DAT_08a27878);
    *(undefined4 *)(iVar4 + 0x50) = 0;
    *(undefined4 *)(iVar4 + 0x54) = 0xbe19999a;
    *(undefined4 *)(iVar4 + 0x48) = 0x3f800000;
    uVar1 = FUN_08922efc(&DAT_08a27878);
    *(undefined2 *)(iVar4 + 0x60) = uVar1;
    uVar1 = FUN_08922efc(&DAT_08a27878);
    *(undefined2 *)(iVar4 + 0x62) = uVar1;
    uVar1 = FUN_08922efc(&DAT_08a27878);
    *(undefined2 *)(iVar4 + 100) = uVar1;
    uVar3 = uVar3 + 1;
    *(undefined1 *)(iVar4 + 0x71) = 2;
  } while ((int)uVar3 < 4);
  return uVar3;
}

