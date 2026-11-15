// FUN_0892f4c8 @ 0892f4c8 (size 412)

/* WARNING: Removing unreachable block (ram,0x0892f5d0) */
/* WARNING: Removing unreachable block (ram,0x0892f5fc) */

void FUN_0892f4c8(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  float fVar6;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  
  local_40 = *(undefined4 *)(param_1 + 0x2c);
  local_38 = *(undefined4 *)(param_1 + 0x34);
  local_3c = *(float *)(param_1 + 0x30) + 10.0;
  FUN_08952de8(0,&local_40,*(undefined2 *)(param_1 + 0x66));
  bVar5 = 0;
  do {
    iVar2 = FUN_0880abc0(0x380);
    iVar4 = 0;
    if (iVar2 != 0) {
      FUN_0880ad38(iVar2);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089ce4c0;
      iVar4 = iVar2;
    }
    if (iVar4 != 0) {
      bVar1 = FUN_08922efc(&DAT_08a27878);
      *(byte *)(iVar4 + 0x6b) = (bVar1 & 1) + 1;
      fVar6 = *(float *)(param_1 + 0x2c);
      uVar3 = FUN_08922efc(&DAT_08a27878);
      *(float *)(iVar4 + 0x2c) = fVar6 + (float)(uVar3 % 0xb);
      fVar6 = *(float *)(param_1 + 0x30);
      uVar3 = FUN_08922efc(&DAT_08a27878);
      *(float *)(iVar4 + 0x30) = fVar6 + (float)(uVar3 % 0x15);
      *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(param_1 + 0x34);
    }
    bVar5 = bVar5 + 1;
  } while (bVar5 < 3);
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

