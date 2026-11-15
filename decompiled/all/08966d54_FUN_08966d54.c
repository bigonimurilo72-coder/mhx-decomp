// FUN_08966d54 @ 08966d54 (size 576)

void FUN_08966d54(undefined4 param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  uint uVar7;
  undefined *puVar8;
  undefined *puVar9;
  int iVar10;
  undefined *puVar11;
  int iVar12;
  
  uVar7 = *(uint *)(param_4 + 0x554);
  uVar3 = (uVar7 & 2) >> 1;
  puVar6 = (&PTR_DAT_089c9518)[uVar3 * 3];
  puVar5 = (&PTR_DAT_089c951c)[uVar3 * 3];
  puVar4 = (&PTR_DAT_089c9520)[uVar3 * 3];
  uVar3 = 0;
  if (*(short *)(param_3 + 0x6a) != 0) {
    iVar12 = 0;
    puVar8 = puVar5;
    puVar9 = puVar6;
    puVar11 = puVar4;
    do {
      uVar1 = *(ushort *)(*(int *)(param_3 + 0x80) + iVar12 + 0xc6);
      if ((uVar1 & 1) != 0) {
        uVar2 = (uint)*(ushort *)(param_3 + 0x6a);
        goto LAB_08966e6c;
      }
      if ((uVar7 & 5) == 0) {
LAB_08966e4c:
        FUN_08965250(param_1,param_2,puVar11,puVar9,puVar8,0,1);
        uVar2 = (uint)*(ushort *)(param_3 + 0x6a);
      }
      else if ((uVar7 & 4) == 0) {
        if ((uVar1 & 2) != 0) goto LAB_08966e4c;
        uVar2 = (uint)*(ushort *)(param_3 + 0x6a);
      }
      else {
        if ((uVar1 & 4) != 0) goto LAB_08966e4c;
        uVar2 = (uint)*(ushort *)(param_3 + 0x6a);
      }
LAB_08966e6c:
      uVar3 = uVar3 + 1;
      iVar12 = iVar12 + 0xe0;
      puVar11 = puVar11 + 0x40;
      puVar9 = puVar9 + 0x40;
      puVar8 = puVar8 + 0x40;
    } while (uVar3 < uVar2);
  }
  iVar12 = *(int *)(param_2 + 0x3c);
  if ((iVar12 != 0) && (uVar3 = 0, *(short *)(iVar12 + 0x6a) != 0)) {
    iVar10 = 0;
    do {
      uVar1 = *(ushort *)(*(int *)(iVar12 + 0x80) + iVar10 + 0xc6);
      if ((uVar1 & 1) != 0) {
        uVar2 = (uint)*(ushort *)(iVar12 + 0x6a);
        goto LAB_08966f40;
      }
      if ((uVar7 & 5) == 0) {
        uVar2 = (uint)*(byte *)(param_2 + 0xbd);
LAB_08966f10:
        iVar12 = (uVar3 + uVar2) * 0x40;
        FUN_08965250(param_1,param_2,puVar4 + iVar12,puVar6 + iVar12,puVar5 + iVar12,0,1);
        iVar12 = *(int *)(param_2 + 0x3c);
        uVar2 = (uint)*(ushort *)(iVar12 + 0x6a);
      }
      else if ((uVar7 & 4) == 0) {
        if ((uVar1 & 2) != 0) {
          uVar2 = (uint)*(byte *)(param_2 + 0xbd);
          goto LAB_08966f10;
        }
        uVar2 = (uint)*(ushort *)(iVar12 + 0x6a);
      }
      else {
        if ((uVar1 & 4) != 0) {
          uVar2 = (uint)*(byte *)(param_2 + 0xbd);
          goto LAB_08966f10;
        }
        uVar2 = (uint)*(ushort *)(iVar12 + 0x6a);
      }
LAB_08966f40:
      uVar3 = uVar3 + 1;
      iVar10 = iVar10 + 0xe0;
    } while (uVar3 < uVar2);
  }
  *(float *)(param_4 + 0x578) = *(float *)(param_4 + 0x578) - 1.0;
  return;
}

