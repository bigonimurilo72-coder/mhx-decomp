// FUN_088a24f0 @ 088a24f0 (size 1560)

void FUN_088a24f0(int param_1)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  float fVar11;
  uint uVar12;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  undefined4 local_38;
  uint local_30;
  
  if (*(int *)(param_1 + 0xc4) != 0) {
    FUN_088072d4(param_1);
    FUN_08962a2c(*(undefined4 *)(param_1 + 0xc4));
    FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
    FUN_0895d30c(&DAT_08a31080,*(undefined4 *)(param_1 + 0xc4),0x1f);
    iVar3 = *(int *)(param_1 + 0xc4);
    uVar6 = *(undefined4 *)(iVar3 + 0x14);
    uVar7 = *(undefined4 *)(iVar3 + 0x18);
    *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(iVar3 + 0x10);
    uVar5 = *(undefined4 *)(iVar3 + 0x1c);
    *(undefined4 *)(param_1 + 0xf4) = uVar6;
    uVar6 = *(undefined4 *)(iVar3 + 0x20);
    *(undefined4 *)(param_1 + 0xf8) = uVar7;
    uVar7 = *(undefined4 *)(iVar3 + 0x24);
    *(undefined4 *)(param_1 + 0xfc) = uVar5;
    uVar5 = *(undefined4 *)(iVar3 + 0x28);
    *(undefined4 *)(param_1 + 0x100) = uVar6;
    uVar6 = *(undefined4 *)(iVar3 + 0x2c);
    *(undefined4 *)(param_1 + 0x104) = uVar7;
    uVar7 = *(undefined4 *)(iVar3 + 0x30);
    *(undefined4 *)(param_1 + 0x108) = uVar5;
    uVar5 = *(undefined4 *)(iVar3 + 0x34);
    *(undefined4 *)(param_1 + 0x10c) = uVar6;
    uVar6 = *(undefined4 *)(iVar3 + 0x38);
    *(undefined4 *)(param_1 + 0x110) = uVar7;
    uVar7 = *(undefined4 *)(iVar3 + 0x3c);
    *(undefined4 *)(param_1 + 0x114) = uVar5;
    uVar5 = *(undefined4 *)(iVar3 + 0x40);
    *(undefined4 *)(param_1 + 0x118) = uVar6;
    uVar6 = *(undefined4 *)(iVar3 + 0x44);
    *(undefined4 *)(param_1 + 0x11c) = uVar7;
    uVar7 = *(undefined4 *)(iVar3 + 0x48);
    *(undefined4 *)(param_1 + 0x120) = uVar5;
    uVar5 = *(undefined4 *)(iVar3 + 0x4c);
    *(undefined4 *)(param_1 + 0x124) = uVar6;
    *(undefined4 *)(param_1 + 0x128) = uVar7;
    *(undefined4 *)(param_1 + 300) = uVar5;
    fVar11 = *(float *)(param_1 + 0x28);
    iVar3 = *(int *)(param_1 + 0xc4);
    if (fVar11 < 2.1474836e+09) {
      iVar4 = (int)fVar11;
    }
    else {
      iVar4 = (int)(fVar11 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar4 == 0) {
      cVar1 = *(char *)(param_1 + 0x6d);
    }
    else {
      FUN_08964758();
      iVar3 = *(int *)(param_1 + 0xc4);
      cVar1 = *(char *)(param_1 + 0x6d);
    }
    uVar9 = 0x40;
    if (cVar1 != '\0') {
      uVar9 = 0x80;
    }
    iVar4 = 0;
    iVar8 = 0;
    if (*(short *)(iVar3 + 0x68) != 0) {
      do {
        if ((*(uint *)(*(int *)(iVar3 + 0x7c) + iVar8 + 4) & 0x10000) == 0) {
          FUN_0896369c(iVar3,iVar4,8);
          iVar3 = *(int *)(param_1 + 0xc4);
        }
        iVar4 = iVar4 + 1;
        iVar8 = iVar8 + 0xf0;
      } while (iVar4 < (int)(uint)*(ushort *)(iVar3 + 0x68));
    }
    local_60 = *(float *)(param_1 + 0x2c);
    local_5c = *(float *)(param_1 + 0x30);
    local_58 = *(undefined4 *)(param_1 + 0x34);
    local_54 = 0x3f800000;
    FUN_08928750(&local_60,&local_60,0x3ff);
    local_50 = *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x78);
    uVar12 = (uint)((local_60 * 240.0 + 240.0) - 64.0);
    iVar3 = (int)((136.0 - local_5c * 136.0) - 112.0);
    if ((int)uVar12 < 0) {
      uVar12 = 0;
    }
    if (0x160 < (int)uVar12) {
      uVar12 = 0x160;
    }
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    if (0x90 < iVar3) {
      iVar3 = 0x90;
    }
    local_30 = DAT_08a2b3d8;
    if (DAT_08a2b3d6 == '\0') {
      local_30 = DAT_08a2b3d8 + 0x88000;
    }
    local_4c = 0x10000;
    local_48 = 3;
    local_47 = 0;
    local_46 = 7;
    local_45 = 7;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_3b = 0;
    local_3a = 0;
    local_39 = 0;
    local_38 = 0;
    puVar2 = (uint *)FUN_08925928(&DAT_08a2b3d0,200);
    if (puVar2 != (uint *)0x0) {
      *puVar2 = local_30 & 0xffffff | 0xb2000000;
      puVar2[1] = (local_30 & 0xff000000) >> 8 | 0xb3000200;
      puVar2[2] = *(uint *)(*(int *)(param_1 + 0xa8) + 0x78) & 0xffffff | 0xb4000000;
      puVar2[3] = (*(uint *)(*(int *)(param_1 + 0xa8) + 0x78) & 0xff000000) >> 8 | 0xb5000080;
      puVar2[4] = iVar3 << 10 | 0xeb000000U | uVar12;
      puVar2[5] = 0xec000000;
      puVar2[6] = 0xee01fc7f;
      puVar2[7] = 0xea000001;
      puVar2[8] = 0xf000000;
      puVar2[9] = 0xc000000;
      puVar10 = puVar2 + 10;
      FUN_0897d80c(&DAT_089ef690,puVar2,puVar2 + 8,1);
      FUN_089601b0(*(undefined4 *)(param_1 + 0xc4),0);
      *puVar10 = 0;
      puVar2[0xb] = 0xffffffff;
      puVar2[0xc] = uVar12 | iVar3 << 0x10;
      puVar2[0xd] = 0;
      puVar2[0xe] = 0x800080;
      puVar2[0xf] = 0xffffffff;
      puVar2[0x10] = uVar12 + 0x80 | (iVar3 + 0x80) * 0x10000;
      uVar12 = 0xff - uVar9;
      puVar2[0x11] = 0;
      puVar2[0x12] = 0x1280011e;
      puVar2[0x13] = 0xe90000ff;
      puVar2[0x14] = 0xe7000001;
      puVar2[0x15] = 0x1e000001;
      puVar2[0x16] = 0x23000000;
      puVar2[0x17] = 0x21000001;
      puVar2[0x18] = 0xdf0000aa;
      puVar2[0x19] = uVar12 * 0x100 | uVar12 | uVar12 * 0x10000 | 0xe1000000;
      puVar2[0x1a] = uVar9 << 8 | uVar9 | uVar9 << 0x10 | 0xe0000000;
      puVar2[0x1b] = 0xc2000000;
      puVar2[0x1c] = 0xc3000003;
      puVar2[0x1d] = *(uint *)(*(int *)(param_1 + 0xa8) + 0x78) & 0xffffff | 0xa0000000;
      puVar2[0x1e] = (*(uint *)(*(int *)(param_1 + 0xa8) + 0x78) & 0xff000000) >> 8 | 0xa8000080;
      puVar2[0x1f] = 0xb8000707;
      puVar2[0x20] = 0xcb000000;
      puVar2[0x21] = ((uint)puVar10 & 0xff000000) >> 8 | 0x10000000;
      puVar2[0x22] = (uint)puVar10 & 0xffffff | 0x1000000;
      puVar2[0x23] = 0x4060002;
      puVar2[0x24] = 0xe9000000;
      puVar2[0x25] = 0xe7000000;
      puVar2[0x26] = 0x23000001;
      puVar2[0x27] = 0xf000000;
      puVar2[0x28] = 0xc000000;
      FUN_0897d80c(&DAT_089ef690,puVar2 + 0x12,puVar2 + 0x27,1);
    }
  }
  return;
}

