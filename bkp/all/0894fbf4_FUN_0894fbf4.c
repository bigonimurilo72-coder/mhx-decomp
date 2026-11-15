// FUN_0894fbf4 @ 0894fbf4 (size 540)

/* WARNING: Removing unreachable block (ram,0x0894fd40) */
/* WARNING: Removing unreachable block (ram,0x0894fd7c) */

void FUN_0894fbf4(void)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float local_3c;
  
  uVar6 = *(undefined4 *)(DAT_08a27a00 + 0x2c);
  local_3c = *(float *)(DAT_08a27a00 + 0x30);
  uVar7 = *(undefined4 *)(DAT_08a27a00 + 0x34);
  uVar4 = 0;
  do {
    local_3c = local_3c + 2.0;
    iVar2 = FUN_088052c8(0x140);
    iVar5 = 0;
    if (iVar2 != 0) {
      FUN_088074ac(iVar2);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cee48;
      iVar5 = iVar2;
    }
    if (iVar5 == 0) {
      return;
    }
    uVar3 = FUN_08922efc(&DAT_08a27878);
    *(undefined1 *)(iVar5 + 0x69) = 6;
    *(undefined1 *)(iVar5 + 0x6b) = 0;
    *(uint *)(iVar5 + 0x98) = (uVar3 & 3) * 0x10000 + 0x405;
    *(undefined4 *)(iVar5 + 0x2c) = uVar6;
    *(float *)(iVar5 + 0x30) = local_3c;
    *(undefined4 *)(iVar5 + 0x34) = uVar7;
    FUN_08922efc(&DAT_08a27878);
    *(undefined4 *)(iVar5 + 0x44) = 0x3f800000;
    if ((uVar4 & 1) != 0) {
      *(float *)(iVar5 + 0x44) = -*(float *)(iVar5 + 0x44);
    }
    FUN_08922efc(&DAT_08a27878);
    *(undefined4 *)(iVar5 + 0x50) = 0;
    *(undefined4 *)(iVar5 + 0x54) = 0xbe19999a;
    *(undefined4 *)(iVar5 + 0x48) = 0x3f800000;
    uVar1 = FUN_08922efc(&DAT_08a27878);
    *(undefined2 *)(iVar5 + 0x60) = uVar1;
    uVar1 = FUN_08922efc(&DAT_08a27878);
    *(undefined2 *)(iVar5 + 0x62) = uVar1;
    uVar1 = FUN_08922efc(&DAT_08a27878);
    *(undefined2 *)(iVar5 + 100) = uVar1;
    uVar4 = uVar4 + 1;
    *(undefined1 *)(iVar5 + 0x71) = 2;
  } while ((int)uVar4 < 8);
  return;
}

