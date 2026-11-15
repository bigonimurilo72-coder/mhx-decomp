// FUN_08961c08 @ 08961c08 (size 752)

int FUN_08961c08(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int local_40;
  undefined4 *local_3c;
  
  puVar10 = *(undefined1 **)(param_1 + 0x7c);
  puVar11 = (undefined4 *)(*(int *)(param_1 + 0x78) + 0x10);
  local_3c = puVar11 + (uint)*(ushort *)(param_1 + 0x68) * 0x14;
  local_40 = param_2;
  do {
    *puVar10 = 1;
    *(undefined4 *)(puVar10 + 4) = 0;
    *(undefined4 *)(puVar10 + 0x10) = 0;
    bVar1 = *(byte *)(puVar11 + 9);
    *(undefined4 **)(puVar10 + 0x40) = puVar11;
    puVar10[1] = bVar1;
    uVar12 = puVar11[1];
    uVar14 = puVar11[2];
    uVar13 = puVar11[3];
    *(undefined4 *)(puVar10 + 0x30) = *puVar11;
    *(undefined4 *)(puVar10 + 0x34) = uVar12;
    *(undefined4 *)(puVar10 + 0x38) = uVar14;
    *(undefined4 *)(puVar10 + 0x3c) = uVar13;
    *(undefined4 *)(puVar10 + 0x20) = 0;
    uVar4 = puVar11[7];
    if ((uVar4 & 8) != 0) {
      *(uint *)(puVar10 + 4) = *(uint *)(puVar10 + 4) | 4;
      uVar4 = puVar11[7];
    }
    if ((uVar4 & 4) != 0) {
      *(uint *)(puVar10 + 4) = *(uint *)(puVar10 + 4) | 8;
      uVar4 = puVar11[7];
    }
    if ((uVar4 & 2) != 0) {
      *(uint *)(puVar10 + 4) = *(uint *)(puVar10 + 4) | 2;
      uVar4 = puVar11[7];
    }
    if ((uVar4 & 0x2000) == 0) {
      bVar2 = *(byte *)((int)puVar11 + 0x3a);
    }
    else {
      uVar4 = *(uint *)(puVar10 + 4);
      *(uint *)(puVar10 + 4) = uVar4 & 0xff000000;
      *(uint *)(puVar10 + 4) = uVar4 & 0xff000000 | 0x4000;
      bVar2 = *(byte *)((int)puVar11 + 0x3a);
    }
    if ((bVar2 & 1) == 0) {
      cVar3 = *(char *)(puVar11 + 6);
    }
    else {
      *(uint *)(puVar10 + 4) = *(uint *)(puVar10 + 4) | 0x2000;
      cVar3 = *(char *)(puVar11 + 6);
    }
    if (cVar3 == -0x80) {
      *(uint *)(puVar10 + 4) = *(uint *)(puVar10 + 4) | 0x8000000;
    }
    *(int *)(puVar10 + 0xc) = local_40;
    local_40 = local_40 + (uint)bVar1 * 4;
    FUN_089a4cc8(&local_40,0x10);
    *(undefined1 **)(puVar10 + 8) = puVar10 + 0x50;
    FUN_08960e34(param_1,puVar10 + 0x50,*(undefined4 *)(puVar10 + 4));
    if (puVar10 == *(undefined1 **)(param_1 + 0x7c)) {
      puVar10[0x46] = (char)(((uint)puVar10 >> 0xc ^ (uint)puVar10 >> 4) % 0x3b) + 0x3cU | 0x80;
      bVar2 = *(byte *)((int)puVar11 + 0x3a);
    }
    else {
      puVar10[0x46] = (*(undefined1 **)(param_1 + 0x7c))[0x46];
      bVar2 = *(byte *)((int)puVar11 + 0x3a);
    }
    if (bVar2 == 0) {
      uVar4 = (uint)(byte)puVar10[0x46];
      *(uint *)(puVar10 + 0xd0) = uVar4;
      uVar6 = puVar11[7];
    }
    else {
      uVar4 = bVar2 + 0xf7 | 0x80;
      *(uint *)(puVar10 + 0xd0) = uVar4;
      uVar6 = puVar11[7];
    }
    if ((uVar6 & 0x800) == 0) {
      *(uint *)(puVar10 + 0x80) = (uVar4 & 0x7f) << 8 | 0xdcff0001;
    }
    else {
      *(uint *)(puVar10 + 0x80) = (uVar4 | 0x80) << 8 | 0xdcff0001;
    }
    *(undefined4 *)(puVar10 + 0xe0) = 0x43000000;
    *(undefined4 *)(puVar10 + 0xe4) = 0x43000000;
    *(undefined4 *)(puVar10 + 0xe8) = 0x43000000;
    *(undefined4 *)(puVar10 + 0xec) = 0xff0;
    piVar8 = *(int **)(puVar10 + 0xc);
    uVar4 = 0;
    iVar7 = 0;
    iVar9 = local_40;
    do {
      iVar5 = *(int *)(*(int *)(puVar10 + 0x14) + iVar7);
      *piVar8 = iVar9;
      FUN_08960fd4(param_1,iVar9,*(undefined1 *)(iVar5 + 2),*(undefined1 *)(iVar5 + 3));
      uVar4 = uVar4 + 1;
      piVar8 = piVar8 + 1;
      iVar9 = iVar9 + 0x30;
      iVar7 = iVar7 + 8;
    } while (uVar4 < bVar1);
    puVar11 = puVar11 + 0x14;
    puVar10 = puVar10 + 0xf0;
    local_40 = iVar9;
  } while (puVar11 < local_3c);
  return iVar9;
}

