// FUN_088a1e50 @ 088a1e50 (size 800)

/* WARNING: Removing unreachable block (ram,0x088a1e84) */

void FUN_088a1e50(int param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  short sVar5;
  ushort uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  int iVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float local_30;
  float local_2c;
  undefined4 local_28;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    FUN_08804000(param_1);
    FUN_08804020(param_1);
    FUN_0880e1d0(param_1);
    if (*(short *)(param_1 + 0x14e) == 0) {
      sVar5 = *(short *)(param_1 + 0x14e);
      goto LAB_088a1ea4;
    }
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    *(undefined1 *)(param_1 + 0x6c) = *(undefined1 *)(*(int *)(param_1 + 0xa8) + 0x6c);
    return;
  }
  sVar5 = *(short *)(param_1 + 0x14e);
LAB_088a1ea4:
  if (sVar5 == 0) {
    uVar7 = *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x80);
    FUN_08927e18(uVar7,uVar7,(int)(short)(int)(DAT_089ef680 * 128.0));
    fVar10 = *(float *)(param_1 + 0x1c);
    if (fVar10 < 2.1474836e+09) {
      bVar4 = (int)fVar10 == 0;
    }
    else {
      bVar4 = (int)(fVar10 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar4) {
      FUN_08804544(param_1,0x300b1);
      *(undefined4 *)(param_1 + 0x1c) = 0x41400000;
    }
    else {
      *(float *)(param_1 + 0x1c) = fVar10 - DAT_089ef680;
    }
  }
  else {
    local_30 = *(float *)(param_1 + 0x2c);
    local_2c = *(float *)(param_1 + 0x30);
    local_28 = *(undefined4 *)(param_1 + 0x34);
    uVar6 = *(ushort *)(param_1 + 0x14e);
    bVar4 = (uVar6 & 2) != 0;
    uVar8 = 0;
    if (bVar4) {
      local_2c = local_2c - 5.0;
      uVar8 = 0xa00;
      FUN_0894dd34(0x43,&local_30,*(undefined2 *)(param_1 + 0x66));
      uVar6 = *(ushort *)(param_1 + 0x14e);
    }
    bVar1 = (uVar6 & 1) != 0;
    if (bVar1) {
      local_2c = local_2c + 5.0;
      uVar8 = 0x200;
      FUN_0894dd34(0x41,&local_30,*(undefined2 *)(param_1 + 0x66));
      uVar6 = *(ushort *)(param_1 + 0x14e);
    }
    bVar2 = (uVar6 & 4) != 0;
    if (bVar2) {
      local_30 = local_30 - 5.0;
      uVar8 = 0x600;
      FUN_0894dd34(0x42,&local_30,0xc000);
      uVar6 = *(ushort *)(param_1 + 0x14e);
    }
    bVar3 = (uVar6 & 8) != 0;
    if (bVar3) {
      local_30 = local_30 + 5.0;
      uVar8 = 0xe00;
      FUN_0894dd34(0x42,&local_30,0x4000);
    }
    if (bVar3 || (bVar2 || (bVar1 || bVar4))) {
      iVar9 = *(int *)(*(int *)(param_1 + 0xc4) + 0x80);
      uVar7 = *(undefined4 *)(iVar9 + 0x30);
      uVar11 = *(undefined4 *)(iVar9 + 0x34);
      uVar12 = *(undefined4 *)(iVar9 + 0x38);
      uVar13 = *(undefined4 *)(iVar9 + 0x3c);
      FUN_089267d8(iVar9);
      *(undefined4 *)(iVar9 + 0x30) = uVar7;
      *(undefined4 *)(iVar9 + 0x34) = uVar11;
      *(undefined4 *)(iVar9 + 0x38) = uVar12;
      *(undefined4 *)(iVar9 + 0x3c) = uVar13;
      FUN_08927e18(iVar9,iVar9,uVar8);
      *(undefined4 *)(param_1 + 0x18) = 0x41800000;
      FUN_08804544(param_1,0x1002f);
    }
  }
  return;
}

