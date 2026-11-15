// FUN_08835d30 @ 08835d30 (size 660)

void FUN_08835d30(int param_1,uint param_2,uint param_3,short param_4,short param_5,short param_6,
                 short param_7,undefined1 param_8,uint uStackX_0)

{
  uint *puVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  
  sVar3 = (-param_6 - param_4) + 0x1e0;
  puVar1 = (uint *)FUN_08925928(&DAT_08a2b3d0,100);
  if (puVar1 != (uint *)0x0) {
    *(short *)(puVar1 + 2) = sVar3;
    *(short *)((int)puVar1 + 10) = param_7;
    *(undefined2 *)(puVar1 + 3) = 0xfff6;
    *(short *)(puVar1 + 6) = sVar3 + param_4;
    *(short *)((int)puVar1 + 0x1a) = param_7 + param_5;
    *(undefined2 *)(puVar1 + 7) = 0xfff6;
    puVar1[5] = 0xffffffff;
    *puVar1 = (param_2 & 0xffff) + (int)param_4 | param_3 << 0x10;
    puVar1[4] = param_2 & 0xffff | ((param_3 & 0xffff) + (int)param_5) * 0x10000;
    puVar1[8] = 0x1280011e;
    param_1 = param_1 + (uStackX_0 & 0xff) * 4;
    uVar4 = **(uint **)(param_1 + 0x5c);
    uVar2 = FUN_089804b8(*(uint **)(param_1 + 0x5c),0,param_8);
    puVar1[9] = 0x1e000001;
    puVar1[10] = (int)*(char *)(*(int *)(param_1 + 0x5c) + 9) | 0xc2000000;
    puVar1[0xb] = (int)*(char *)(*(int *)(param_1 + 0x5c) + 8) | 0xc3000000;
    puVar1[0xc] = uVar4 & 0xffffff | 0xa0000000;
    puVar1[0xd] = (uVar4 & 0xff000000) >> 8 | 0xa8000000 |
                  1 << (*(byte *)(*(int *)(param_1 + 0x5c) + 10) & 0x1f);
    puVar1[0xe] = (uint)*(byte *)(*(int *)(param_1 + 0x5c) + 0xb) << 8 | 0xb8000000 |
                  (uint)*(byte *)(*(int *)(param_1 + 0x5c) + 10);
    puVar1[0xf] = 0xcb000000;
    puVar1[0x10] = (int)*(char *)(*(int *)(param_1 + 0x5c) + 0x14) | 0xc500ff00;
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

