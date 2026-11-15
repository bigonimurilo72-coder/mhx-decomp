// FUN_08950f88 @ 08950f88 (size 768)

void FUN_08950f88(undefined4 param_1,uint param_2,short param_3,short param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  
  iVar1 = FUN_08980a1c(&DAT_08a27a18,0x10605);
  puVar2 = (uint *)FUN_08925928(&DAT_08a2b3d0,100);
  if (puVar2 != (uint *)0x0) {
    iVar6 = (param_2 & 0xff) * 0x20;
    piVar7 = (int *)(&DAT_089bc4b8 + iVar6);
    *(short *)(puVar2 + 2) = (short)*(undefined4 *)(&DAT_089bc4cc + iVar6) + param_3;
    *(short *)((int)puVar2 + 10) = (short)*(undefined4 *)(&DAT_089bc4d0 + iVar6) + param_4;
    *(undefined2 *)(puVar2 + 3) = 0xfff7;
    *(short *)(puVar2 + 6) =
         (short)*(undefined4 *)(&DAT_089bc4cc + iVar6) +
         (short)*(undefined4 *)(&DAT_089bc4c4 + iVar6) + param_3;
    uVar4 = *(undefined4 *)(&DAT_089bc4d0 + iVar6);
    uVar5 = *(undefined4 *)(&DAT_089bc4c8 + iVar6);
    *(undefined2 *)(puVar2 + 7) = 0xfff7;
    *(short *)((int)puVar2 + 0x1a) = (short)uVar4 + (short)uVar5 + param_4;
    puVar2[5] = *(uint *)(&DAT_089bc4d4 + iVar6);
    uVar3 = *(uint *)(&DAT_089bc4bc + iVar6) | *(int *)(&DAT_089bc4c0 + iVar6) << 0x10;
    if (*(int *)(&DAT_089bc4c4 + iVar6) < 0) {
      *puVar2 = uVar3;
      puVar2[4] = *(int *)(&DAT_089bc4bc + iVar6) - *(int *)(&DAT_089bc4c4 + iVar6) |
                  (*(int *)(&DAT_089bc4c0 + iVar6) - *(int *)(&DAT_089bc4c8 + iVar6)) * 0x10000;
    }
    else {
      *puVar2 = uVar3;
      puVar2[4] = *(int *)(&DAT_089bc4bc + iVar6) + *(int *)(&DAT_089bc4c4 + iVar6) |
                  (*(int *)(&DAT_089bc4c0 + iVar6) + *(int *)(&DAT_089bc4c8 + iVar6)) * 0x10000;
    }
    puVar2[8] = 0x1280011e;
    uVar8 = *(uint *)(iVar1 + *piVar7 * 0x20);
    uVar3 = FUN_089804b8(iVar1,*piVar7,0);
    puVar2[9] = 0x1e000001;
    puVar2[10] = (int)*(char *)(iVar1 + *piVar7 * 0x20 + 9) | 0xc2000000;
    puVar2[0xb] = (int)*(char *)(iVar1 + *piVar7 * 0x20 + 8) | 0xc3000000;
    puVar2[0xc] = uVar8 & 0xffffff | 0xa0000000;
    puVar2[0xd] = (uVar8 & 0xff000000) >> 8 | 0xa8000000 |
                  1 << (*(byte *)(iVar1 + *piVar7 * 0x20 + 10) & 0x1f);
    puVar2[0xe] = (uint)*(byte *)(iVar1 + *piVar7 * 0x20 + 0xb) << 8 | 0xb8000000 |
                  (uint)*(byte *)(iVar1 + *piVar7 * 0x20 + 10);
    puVar2[0xf] = 0xcb000000;
    puVar2[0x10] = (int)*(char *)(iVar1 + *piVar7 * 0x20 + 0x14) | 0xc500ff00;
    if (uVar3 == 0) {
      puVar2[0x11] = 0;
      puVar2[0x12] = 0;
      puVar2[0x13] = 0;
    }
    else {
      puVar2[0x11] = uVar3 & 0xffffff | 0xb0000000;
      puVar2[0x12] = (uVar3 & 0xff000000) >> 8 | 0xb1000000;
      puVar2[0x13] = 0xc4000020;
    }
    puVar2[0x14] = ((uint)puVar2 & 0xff000000) >> 8 | 0x10000000;
    puVar2[0x15] = (uint)puVar2 & 0xffffff | 0x1000000;
    puVar2[0x16] = 0x4060002;
    FUN_0895cf00(&DAT_08a32218,puVar2 + 8,puVar2 + 0x17,0x14);
  }
  return;
}

