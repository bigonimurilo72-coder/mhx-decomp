// FUN_08826de8 @ 08826de8 (size 732)

void FUN_08826de8(undefined4 param_1,short param_2,short param_3,uint param_4,uint param_5,
                 short param_6,short param_7,undefined1 param_8,uint uStackX_0,int iStackX_4,
                 uint uStackX_8)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar3 = (int)param_6;
  iVar4 = (int)param_7;
  uStackX_8 = uStackX_8 & 0xff;
  puVar1 = (uint *)FUN_08925928(&DAT_08a2b3d0,100);
  if (puVar1 != (uint *)0x0) {
    *(short *)(puVar1 + 2) = param_2;
    *(short *)((int)puVar1 + 10) = param_3;
    *(undefined2 *)(puVar1 + 3) = 0xfff7;
    if (iVar3 < 0) {
      param_6 = -param_6;
    }
    *(short *)(puVar1 + 6) = param_2 + param_6;
    if (iVar4 < 0) {
      param_7 = -param_7;
    }
    *(short *)((int)puVar1 + 0x1a) = param_3 + param_7;
    *(undefined2 *)(puVar1 + 7) = 0xfff7;
    puVar1[5] = uStackX_0;
    *puVar1 = param_4 & 0xffff | param_5 << 0x10;
    puVar1[4] = (param_4 & 0xffff) + iVar3 | ((param_5 & 0xffff) + iVar4) * 0x10000;
    puVar1[8] = 0x1280011e;
    uVar5 = *(uint *)(iStackX_4 + uStackX_8 * 0x20);
    uVar2 = FUN_089804b8(iStackX_4,uStackX_8,param_8);
    puVar1[9] = 0x1e000001;
    puVar1[10] = (int)*(char *)(iStackX_4 + uStackX_8 * 0x20 + 9) | 0xc2000000;
    puVar1[0xb] = (int)*(char *)(iStackX_4 + uStackX_8 * 0x20 + 8) | 0xc3000000;
    puVar1[0xc] = uVar5 & 0xffffff | 0xa0000000;
    puVar1[0xd] = (uVar5 & 0xff000000) >> 8 | 0xa8000000 |
                  1 << (*(byte *)(iStackX_4 + uStackX_8 * 0x20 + 10) & 0x1f);
    puVar1[0xe] = (uint)*(byte *)(iStackX_4 + uStackX_8 * 0x20 + 0xb) << 8 | 0xb8000000 |
                  (uint)*(byte *)(iStackX_4 + uStackX_8 * 0x20 + 10);
    puVar1[0xf] = 0xcb000000;
    puVar1[0x10] = (int)*(char *)(iStackX_4 + uStackX_8 * 0x20 + 0x14) | 0xc500ff00;
    if (uVar2 == 0) {
      puVar1[0x11] = 0;
      puVar1[0x12] = 0;
      puVar1[0x13] = 0;
    }
    else {
      puVar1[0x11] = uVar2 & 0xffffff | 0xb0000000;
      puVar1[0x12] = (uVar2 & 0xff000000) >> 8 | 0xb1000000;
      puVar1[0x13] = 0xc4000020;
    }
    puVar1[0x14] = ((uint)puVar1 & 0xff000000) >> 8 | 0x10000000;
    puVar1[0x15] = (uint)puVar1 & 0xffffff | 0x1000000;
    puVar1[0x16] = 0x4060002;
    FUN_0895cf00(&DAT_08a32218,puVar1 + 8,puVar1 + 0x17,0x14);
  }
  return;
}

