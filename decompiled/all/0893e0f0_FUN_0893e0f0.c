// FUN_0893e0f0 @ 0893e0f0 (size 1052)

/* WARNING: Removing unreachable block (ram,0x0893e1b4) */
/* WARNING: Removing unreachable block (ram,0x0893e3cc) */

void FUN_0893e0f0(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  float local_30;
  float local_2c;
  undefined4 local_28;
  
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    fVar6 = *(float *)(param_1 + 0x2c);
    local_2c = *(float *)(param_1 + 0x30);
    local_28 = *(undefined4 *)(param_1 + 0x34);
    local_30 = fVar6;
    uVar2 = FUN_08922efc(&DAT_08a27878);
    local_2c = local_2c + *(float *)(&DAT_089bb9e8 + (uint)*(byte *)(param_1 + 0x26) * 4);
    local_30 = fVar6 + ((float)(uVar2 & 0xf) * 10.0 * 0.0625 - 5.0);
    FUN_08952de8(0,&local_30,*(undefined2 *)(param_1 + 0x66));
    fVar6 = (float)*(int *)(&DAT_089bba04 + (uint)*(byte *)(param_1 + 0x26) * 4);
    if (*(int *)(&DAT_089bba04 + (uint)*(byte *)(param_1 + 0x26) * 4) < 0) {
      fVar6 = fVar6 + 4.2949673e+09;
    }
    *(float *)(param_1 + 0x10) = fVar6;
    *(byte *)(param_1 + 0x26) = *(byte *)(param_1 + 0x26) + 1;
    if (*(int *)(param_1 + 0x7c) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x7c) + 0x24) = 2;
      *(undefined4 *)(param_1 + 0x7c) = 0;
    }
    *(undefined4 *)(param_1 + 0x78) = 0;
    iVar3 = FUN_0880abc0(0x380);
    iVar4 = 0;
    if (iVar3 != 0) {
      FUN_0880ad38(iVar3);
      *(undefined **)(iVar3 + 0xb0) = &DAT_089ce9a8;
      iVar4 = iVar3;
    }
    *(int *)(param_1 + 0x78) = iVar4;
    if (iVar4 != 0) {
      fVar5 = *(float *)(param_1 + 0x30);
      fVar6 = *(float *)(param_1 + 0x2c);
      uVar7 = *(undefined4 *)(param_1 + 0x34);
      *(undefined1 *)(iVar4 + 0x24) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x6b) = 0;
      iVar4 = *(int *)(param_1 + 0x78);
      *(float *)(iVar4 + 0x2c) = fVar6;
      *(float *)(iVar4 + 0x30) = fVar5 + 35.0;
      *(undefined4 *)(iVar4 + 0x34) = uVar7;
    }
    *(undefined1 *)(param_1 + 0x31d) = 0;
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
    fVar6 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar6;
    if (fVar6 < 2.1474836e+09) {
      bVar1 = (int)fVar6 == 0;
    }
    else {
      bVar1 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      fVar6 = *(float *)(param_1 + 0x2c);
      local_2c = *(float *)(param_1 + 0x30);
      local_28 = *(undefined4 *)(param_1 + 0x34);
      local_30 = fVar6;
      uVar2 = FUN_08922efc(&DAT_08a27878);
      local_2c = local_2c + *(float *)(&DAT_089bb9e8 + (uint)*(byte *)(param_1 + 0x26) * 4);
      local_30 = fVar6 + ((float)(uVar2 & 0xf) * 10.0 * 0.0625 - 5.0);
      FUN_08952de8(0,&local_30,*(undefined2 *)(param_1 + 0x66));
      fVar6 = (float)*(int *)(&DAT_089bba04 + (uint)*(byte *)(param_1 + 0x26) * 4);
      if (*(int *)(&DAT_089bba04 + (uint)*(byte *)(param_1 + 0x26) * 4) < 0) {
        fVar6 = fVar6 + 4.2949673e+09;
      }
      *(float *)(param_1 + 0x10) = fVar6;
      *(byte *)(param_1 + 0x26) = *(byte *)(param_1 + 0x26) + 1;
      if (*(uint *)(param_1 + 0x80) < 5) {
        *(undefined4 *)(param_1 + 0x74) = 0;
        iVar3 = FUN_0880abc0(0x380);
        iVar4 = 0;
        if (iVar3 != 0) {
          FUN_0880ad38(iVar3);
          *(undefined **)(iVar3 + 0xb0) = &DAT_089ce9a8;
          iVar4 = iVar3;
        }
        *(int *)(param_1 + 0x74) = iVar4;
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0x24) = 0;
          *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x6b) = 1;
          iVar4 = *(int *)(param_1 + 0x74);
          *(float *)(iVar4 + 0x2c) = local_30;
          *(float *)(iVar4 + 0x30) = local_2c;
          *(undefined4 *)(iVar4 + 0x34) = local_28;
        }
        *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
      }
    }
    break;
  case 7:
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

