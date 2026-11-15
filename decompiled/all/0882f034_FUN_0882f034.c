// FUN_0882f034 @ 0882f034 (size 620)

void FUN_0882f034(undefined4 param_1,short param_2,short param_3,uint param_4,uint param_5,
                 short param_6,short param_7,undefined1 param_8,uint uStackX_0,uint *puStackX_4)

{
  short sVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  sVar1 = (-param_2 - param_6) + 0x1e0;
  puVar2 = (uint *)FUN_08925928(&DAT_08a2b3d0,100);
  if (puVar2 != (uint *)0x0) {
    *(short *)(puVar2 + 2) = sVar1;
    *(short *)((int)puVar2 + 10) = param_3;
    *(undefined2 *)(puVar2 + 3) = 0xfff6;
    *(short *)(puVar2 + 6) = sVar1 + param_6;
    *(short *)((int)puVar2 + 0x1a) = param_3 + param_7;
    *(undefined2 *)(puVar2 + 7) = 0xfff6;
    puVar2[5] = uStackX_0;
    *puVar2 = (param_4 & 0xffff) + (int)param_6 | param_5 << 0x10;
    puVar2[4] = param_4 & 0xffff | ((param_5 & 0xffff) + (int)param_7) * 0x10000;
    puVar2[8] = 0x1280011e;
    uVar4 = *puStackX_4;
    uVar3 = FUN_089804b8(puStackX_4,0,param_8);
    puVar2[9] = 0x1e000001;
    puVar2[10] = (int)*(char *)((int)puStackX_4 + 9) | 0xc2000000;
    puVar2[0xb] = (int)(char)puStackX_4[2] | 0xc3000000;
    puVar2[0xc] = uVar4 & 0xffffff | 0xa0000000;
    puVar2[0xd] = (uVar4 & 0xff000000) >> 8 | 0xa8000000 |
                  1 << (*(byte *)((int)puStackX_4 + 10) & 0x1f);
    puVar2[0xe] = (uint)*(byte *)((int)puStackX_4 + 0xb) << 8 | 0xb8000000 |
                  (uint)*(byte *)((int)puStackX_4 + 10);
    puVar2[0xf] = 0xcb000000;
    puVar2[0x10] = (int)(char)puStackX_4[5] | 0xc500ff00;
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

