// FUN_0897f860 @ 0897f860 (size 668)

int FUN_0897f860(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  int local_40;
  undefined4 *local_3c;
  
  puVar8 = *(undefined1 **)(param_1 + 0x7c);
  puVar9 = (undefined4 *)(*(int *)(param_1 + 0x78) + 0x10);
  local_3c = puVar9 + (uint)*(ushort *)(param_1 + 0x68) * 0x14;
  local_40 = param_2;
  do {
    *puVar8 = 1;
    *(undefined4 *)(puVar8 + 4) = 0;
    *(undefined4 *)(puVar8 + 0x10) = 0;
    bVar1 = *(byte *)(puVar9 + 9);
    puVar8[1] = bVar1;
    *(undefined1 **)(puVar8 + 0x40) = puVar8 + 0x30;
    *(undefined4 *)(puVar8 + 0x20) = 0;
    *(undefined4 *)(puVar8 + 0x30) = *puVar9;
    *(undefined4 *)(puVar8 + 0x34) = puVar9[1];
    *(undefined4 *)(puVar8 + 0x38) = puVar9[2];
    *(undefined4 *)(puVar8 + 0x3c) = puVar9[3];
    uVar2 = puVar9[7];
    if ((uVar2 & 8) != 0) {
      *(uint *)(puVar8 + 4) = *(uint *)(puVar8 + 4) | 4;
      uVar2 = puVar9[7];
    }
    if ((uVar2 & 4) != 0) {
      *(uint *)(puVar8 + 4) = *(uint *)(puVar8 + 4) | 8;
      uVar2 = puVar9[7];
    }
    if ((uVar2 & 2) != 0) {
      *(uint *)(puVar8 + 4) = *(uint *)(puVar8 + 4) | 2;
      uVar2 = puVar9[7];
    }
    if ((uVar2 & 1) != 0) {
      *(uint *)(puVar8 + 4) = *(uint *)(puVar8 + 4) | 1;
      uVar2 = puVar9[7];
    }
    if ((uVar2 & 0x40000) != 0) {
      *(uint *)(puVar8 + 4) = *(uint *)(puVar8 + 4) | 0x800;
    }
    *(int *)(puVar8 + 0xc) = local_40;
    local_40 = local_40 + (uint)bVar1 * 4;
    FUN_089a4cc8(&local_40,0x10);
    *(undefined1 **)(puVar8 + 8) = puVar8 + 0x50;
    FUN_0897e624(param_1,puVar8 + 0x50,*(undefined4 *)(puVar8 + 4));
    puVar8[0x46] = (char)(((uint)puVar8 >> 0xc ^ (uint)puVar8 >> 4) % 0x3b) + 1U | 0x80;
    if (*(byte *)((int)puVar9 + 0x3a) == 0) {
      uVar2 = (uint)(byte)puVar8[0x46];
      *(uint *)(puVar8 + 0xd0) = uVar2;
      uVar4 = puVar9[7];
    }
    else {
      uVar2 = *(byte *)((int)puVar9 + 0x3a) + 0xf7 | 0x80;
      *(uint *)(puVar8 + 0xd0) = uVar2;
      uVar4 = puVar9[7];
    }
    if ((uVar4 & 0x800) == 0) {
      *(uint *)(puVar8 + 0x80) = (uVar2 & 0x7f) << 8 | 0xdcff0001;
    }
    else {
      *(uint *)(puVar8 + 0x80) = (uVar2 | 0x80) << 8 | 0xdcff0001;
    }
    *(undefined4 *)(puVar8 + 0xe0) = 0x43000000;
    *(undefined4 *)(puVar8 + 0xe4) = 0x43000000;
    *(undefined4 *)(puVar8 + 0xe8) = 0x43000000;
    *(undefined4 *)(puVar8 + 0xec) = 0xff0;
    piVar6 = *(int **)(puVar8 + 0xc);
    uVar2 = 0;
    iVar5 = 0;
    iVar7 = local_40;
    do {
      iVar3 = *(int *)(*(int *)(puVar8 + 0x14) + iVar5);
      *piVar6 = iVar7;
      FUN_0897e7c4(param_1,iVar7,*(undefined1 *)(iVar3 + 2),*(undefined1 *)(iVar3 + 3));
      uVar2 = uVar2 + 1;
      piVar6 = piVar6 + 1;
      iVar7 = iVar7 + 0x30;
      iVar5 = iVar5 + 8;
    } while (uVar2 < bVar1);
    puVar9 = puVar9 + 0x14;
    puVar8 = puVar8 + 0xf0;
    local_40 = iVar7;
  } while (puVar9 < local_3c);
  return iVar7;
}

