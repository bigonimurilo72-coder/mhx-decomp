// FUN_0881faac @ 0881faac (size 612)

void FUN_0881faac(int param_1,short param_2,short param_3,uint param_4,uint param_5,short param_6,
                 short param_7,undefined1 param_8)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  puVar1 = (uint *)FUN_08925928(&DAT_08a2b3d0,100);
  if (puVar1 != (uint *)0x0) {
    *(short *)(puVar1 + 2) = param_2;
    *(short *)((int)puVar1 + 10) = param_3;
    *(undefined2 *)(puVar1 + 3) = 0xfff7;
    *(short *)(puVar1 + 6) = param_2 + param_6;
    *(short *)((int)puVar1 + 0x1a) = param_3 + param_7;
    *(undefined2 *)(puVar1 + 7) = 0xfff7;
    puVar1[5] = 0xffffffff;
    *puVar1 = param_4 & 0xffff | param_5 << 0x10;
    puVar1[4] = (param_4 & 0xffff) + (int)param_6 | ((param_5 & 0xffff) + (int)param_7) * 0x10000;
    puVar1[8] = 0x1280011e;
    uVar3 = **(uint **)(param_1 + 8);
    uVar2 = FUN_089804b8(*(uint **)(param_1 + 8),0,param_8);
    puVar1[9] = 0x1e000001;
    puVar1[10] = (int)*(char *)(*(int *)(param_1 + 8) + 9) | 0xc2000000;
    puVar1[0xb] = (int)*(char *)(*(int *)(param_1 + 8) + 8) | 0xc3000000;
    puVar1[0xc] = uVar3 & 0xffffff | 0xa0000000;
    puVar1[0xd] = (uVar3 & 0xff000000) >> 8 | 0xa8000000 |
                  1 << (*(byte *)(*(int *)(param_1 + 8) + 10) & 0x1f);
    puVar1[0xe] = (uint)*(byte *)(*(int *)(param_1 + 8) + 0xb) << 8 | 0xb8000000 |
                  (uint)*(byte *)(*(int *)(param_1 + 8) + 10);
    puVar1[0xf] = 0xcb000000;
    puVar1[0x10] = (int)*(char *)(*(int *)(param_1 + 8) + 0x14) | 0xc500ff00;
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

