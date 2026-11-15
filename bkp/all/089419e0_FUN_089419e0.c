// FUN_089419e0 @ 089419e0 (size 840)

/* WARNING: Removing unreachable block (ram,0x08941a10) */

void FUN_089419e0(int param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  bVar1 = *(byte *)(param_1 + 0x27);
  if (bVar1 == 0) {
    *(undefined1 *)(param_1 + 0x27) = 1;
    if (*(char *)(param_1 + 0x77) == '\0') {
      *(undefined4 *)(param_1 + 0x10) = 0x43700000;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0x41800000;
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    FUN_0880701c(param_1,0x2d,1,0x10);
LAB_08941a88:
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
LAB_08941ac4:
    if ((uVar4 & 2) == 0) {
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
      *(undefined1 *)(param_1 + 0x27) = 1;
      fVar7 = *(float *)(param_1 + 0x10);
    }
    else {
      fVar7 = *(float *)(param_1 + 0x10);
    }
  }
  else {
    if (bVar1 < 2) goto LAB_08941a88;
    if (bVar1 < 3) {
      uVar4 = *(ushort *)(param_1 + 0x14e);
      goto LAB_08941ac4;
    }
    fVar7 = *(float *)(param_1 + 0x10);
  }
  if (fVar7 < 2.1474836e+09) {
    uVar5 = (uint)fVar7;
  }
  else {
    uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
  }
  if (8 < uVar5) {
    FUN_08942a38(param_1);
    fVar7 = *(float *)(param_1 + 0x10);
  }
  fVar7 = fVar7 - DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar7;
  if (fVar7 < 2.1474836e+09) {
    bVar3 = (int)fVar7 == 0;
  }
  else {
    bVar3 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
  }
  if (!bVar3) {
    fVar7 = *(float *)(param_1 + 0x14) + DAT_089ef680;
    *(float *)(param_1 + 0x14) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      uVar5 = (uint)fVar7;
    }
    else {
      uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar5 < 0xf) {
      return;
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
    fVar8 = *(float *)(param_1 + 0x2c);
    local_1c = *(float *)(param_1 + 0x30);
    local_18 = *(undefined4 *)(param_1 + 0x34);
    local_20 = fVar8;
    uVar5 = FUN_08922efc(&DAT_08a27878);
    fVar7 = local_1c;
    local_20 = fVar8 + (float)(int)(0xf - (uVar5 & 0x1f));
    uVar5 = FUN_08922efc(&DAT_08a27878);
    local_1c = fVar7 + (float)(int)(0xf - (uVar5 & 0x1f));
    FUN_08952de8(0,&local_20,0x4000);
    return;
  }
  iVar6 = *(int *)(param_1 + 0x94);
  if (iVar6 != 0) {
    if (*(int *)(param_1 + 0x90) != *(int *)(iVar6 + 8)) {
      cVar2 = *(char *)(param_1 + 0x76);
      goto LAB_08941bd0;
    }
    (**(code **)(*(int *)(iVar6 + 0xb0) + 0xc))(iVar6 + *(short *)(*(int *)(iVar6 + 0xb0) + 8),3);
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  cVar2 = *(char *)(param_1 + 0x76);
LAB_08941bd0:
  if (cVar2 == '\x01') {
    if (*(char *)(param_1 + 0x77) == '\0') {
      FUN_089405bc(param_1);
    }
    else {
      FUN_08946f10(param_1 + 0x2c,3);
    }
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  FUN_08952de8(1,param_1 + 0x2c,0x4000);
  return;
}

