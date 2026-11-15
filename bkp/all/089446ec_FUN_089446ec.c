// FUN_089446ec @ 089446ec (size 832)

/* WARNING: Removing unreachable block (ram,0x0894471c) */

void FUN_089446ec(int param_1)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  bVar1 = *(byte *)(param_1 + 0x27);
  if (bVar1 == 0) {
    *(undefined1 *)(param_1 + 0x27) = 1;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0x43700000;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined2 *)(param_1 + 0xe0) = 0;
    FUN_0880701c(param_1,0x2d,1,0x10);
LAB_08944780:
    FUN_088040d8(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
      uVar4 = *(ushort *)(param_1 + 0x14e);
    }
    else {
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
      *(undefined1 *)(param_1 + 0x27) = 2;
      *(undefined4 *)(param_1 + 0x48) = 0;
      uVar4 = *(ushort *)(param_1 + 0x14e);
    }
  }
  else {
    if (bVar1 < 2) goto LAB_08944780;
    if (2 < bVar1) {
      fVar8 = *(float *)(param_1 + 0x10);
      goto LAB_089447e0;
    }
    uVar4 = *(ushort *)(param_1 + 0x14e);
  }
  if ((uVar4 & 2) == 0) {
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    *(undefined1 *)(param_1 + 0x27) = 1;
    fVar8 = *(float *)(param_1 + 0x10);
  }
  else {
    fVar8 = *(float *)(param_1 + 0x10);
  }
LAB_089447e0:
  if (fVar8 < 2.1474836e+09) {
    uVar5 = (uint)fVar8;
  }
  else {
    uVar5 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
  }
  if (8 < uVar5) {
    FUN_08945044(param_1);
    fVar8 = *(float *)(param_1 + 0x10);
  }
  *(float *)(param_1 + 0x10) = fVar8 - DAT_089ef680;
  if (*(char *)(param_1 + 0xdb) == '\0') {
    fVar8 = *(float *)(param_1 + 0x14) + DAT_089ef680;
    *(float *)(param_1 + 0x14) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      uVar5 = (uint)fVar8;
    }
    else {
      uVar5 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
    }
    if (0xe < uVar5) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      fVar9 = *(float *)(param_1 + 0x2c);
      local_1c = *(float *)(param_1 + 0x30);
      local_18 = *(undefined4 *)(param_1 + 0x34);
      local_20 = fVar9;
      uVar5 = FUN_08922efc(&DAT_08a27878);
      fVar8 = local_1c;
      local_20 = fVar9 + (float)(int)(0xf - (uVar5 & 0x1f));
      uVar5 = FUN_08922efc(&DAT_08a27878);
      local_1c = fVar8 + (float)(int)(0xf - (uVar5 & 0x1f));
      FUN_08952de8(0,&local_20,0x4000);
    }
  }
  else {
    iVar6 = *(int *)(param_1 + 0x94);
    if (iVar6 == 0) {
      cVar3 = *(char *)(param_1 + 0x76);
    }
    else if (*(int *)(param_1 + 0x90) == *(int *)(iVar6 + 8)) {
      (**(code **)(*(int *)(iVar6 + 0xb0) + 0xc))(iVar6 + *(short *)(*(int *)(iVar6 + 0xb0) + 8),3);
      *(undefined4 *)(param_1 + 0x94) = 0;
      cVar3 = *(char *)(param_1 + 0x76);
    }
    else {
      cVar3 = *(char *)(param_1 + 0x76);
    }
    if (cVar3 == '\x01') {
      FUN_089434b8(param_1);
    }
    *(undefined1 *)(param_1 + 0x24) = 3;
    iVar6 = FUN_0880689c(6,0x1e);
    iVar6 = (**(code **)(*(int *)(iVar6 + 0xc) + 0xc))
                      (iVar6 + *(short *)(*(int *)(iVar6 + 0xc) + 8));
    if (iVar6 != 0) {
      iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
      *(undefined1 *)(iVar6 + 0x68) = 6;
      *(undefined1 *)(iVar6 + 0x69) = 0x1e;
      *(undefined1 *)(iVar6 + 0x6a) = 0;
      *(undefined1 *)(iVar6 + 0x6b) = 0;
      *(undefined2 *)(iVar6 + 0x66) = *(undefined2 *)(param_1 + 0x66);
      *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar2 + 0x30);
      uVar7 = *(undefined4 *)(iVar2 + 0x34);
      *(undefined4 *)(iVar6 + 0x34) = 0;
      *(undefined4 *)(iVar6 + 0x30) = uVar7;
    }
  }
  return;
}

