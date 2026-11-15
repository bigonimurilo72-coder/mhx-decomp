// FUN_088cb894 @ 088cb894 (size 548)

void FUN_088cb894(int param_1)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 uVar7;
  float fVar8;
  
  uVar3 = (uint)*(ushort *)(param_1 + 0x74);
  if (((uVar3 == 0xffff) && (*(char *)(param_1 + 0xdb) != '\0')) &&
     ((cVar2 = *(char *)(*(int *)(param_1 + 200) + 0xba), cVar2 == '\x06' || (cVar2 == '\x05')))) {
    if (*(ushort *)(param_1 + 0x314) < 8) {
      FUN_088c76a8(param_1,1);
      uVar3 = (uint)*(ushort *)(param_1 + 0x74);
    }
    else {
      FUN_088c76a8(param_1,0);
      uVar3 = (uint)*(ushort *)(param_1 + 0x74);
    }
  }
  if (uVar3 == 0xffff) {
    return;
  }
  cVar2 = (&DAT_089b35de)[uVar3 * 8];
  fVar8 = *(float *)(param_1 + 0x1c);
  if (fVar8 < 2.1474836e+09) {
    bVar1 = (int)fVar8 != 0;
  }
  else {
    bVar1 = (int)(fVar8 - 2.1474836e+09) != -0x80000000;
  }
  if (bVar1) {
    iVar6 = (uint)*(ushort *)(&DAT_089b35da + uVar3 * 8) * 8;
    puVar5 = (undefined2 *)(&DAT_089b35d8 + iVar6);
    uVar7 = *puVar5;
    if (uVar3 != 0xc) {
      if (*(short *)(param_1 + 0x76) != 4) {
        uVar4 = (&DAT_089b35df)[iVar6];
        goto LAB_088cb9e8;
      }
      if ((uVar3 != 0) && (uVar3 != 1)) {
        uVar4 = (&DAT_089b35df)[iVar6];
        goto LAB_088cb9e8;
      }
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  else {
    puVar5 = (undefined2 *)(&DAT_089b35d8 + uVar3 * 8);
    uVar7 = *puVar5;
    if ((cVar2 == '\0') && (*(ushort *)(param_1 + 0x76) == uVar3)) {
      *(undefined2 *)(param_1 + 0x74) = 0xffff;
      return;
    }
  }
  uVar4 = *(undefined *)((int)puVar5 + 7);
LAB_088cb9e8:
  FUN_088c7fa0(param_1,uVar4);
  iVar6 = (uint)*(ushort *)(param_1 + 0x74) * 8;
  if (cVar2 == '\x02') {
    if ((uint)*(ushort *)(param_1 + 0x74) == (uint)*(ushort *)(param_1 + 0x76)) {
      *(short *)(param_1 + 0xe0) = (short)*(undefined4 *)(param_1 + 0xe8);
      cVar2 = (&DAT_089b35dd)[iVar6];
    }
    else {
      cVar2 = (&DAT_089b35dd)[iVar6];
    }
  }
  else {
    cVar2 = (&DAT_089b35dd)[iVar6];
  }
  if (cVar2 == '\x01') {
    FUN_0880701c(param_1,uVar7,1,0);
    uVar7 = *(undefined2 *)(param_1 + 0x74);
  }
  else {
    FUN_0880701c(param_1,uVar7,cVar2,0x10);
    uVar7 = *(undefined2 *)(param_1 + 0x74);
  }
  *(undefined2 *)(param_1 + 0xe0) = 0;
  *(undefined2 *)(param_1 + 0x76) = uVar7;
  *(undefined2 *)(param_1 + 0x74) = 0xffff;
  return;
}

