// FUN_0880a580 @ 0880a580 (size 728)

void FUN_0880a580(int param_1,short param_2,short param_3,short param_4,short param_5,
                 undefined4 param_6,byte *param_7)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = (uint)*param_7;
  if (uVar4 == 0x1c) {
    iVar1 = 0x110;
    uVar5 = (param_7[1] + 0xe0 & 0xf) << 4;
    uVar4 = param_7[1] + 0xe0 & 0xf0;
  }
  else if ((uVar4 < 0x1d) || (0x1f < uVar4)) {
    uVar5 = (uVar4 - 0x20 & 0xf) << 4;
    uVar4 = uVar4 - 0x20 & 0xf0;
    iVar1 = 0x110;
  }
  else {
    iVar1 = 2;
    uVar5 = (param_7[1] & 0xf) << 4;
    uVar4 = param_7[1] & 0xf0;
    if (*(char *)(param_1 + 0xb) == '\b') {
      iVar1 = 1;
    }
    iVar1 = iVar1 * 0x10000 + 0x110;
  }
  puVar2 = (uint *)FUN_08980a1c(&DAT_08a27a18,iVar1);
  puVar3 = (uint *)FUN_08925928(&DAT_08a2b3d0,100);
  if (puVar3 != (uint *)0x0) {
    *(short *)(puVar3 + 2) = param_2;
    *(short *)((int)puVar3 + 10) = param_3;
    *(undefined2 *)(puVar3 + 3) = 0xfffe;
    *(short *)(puVar3 + 6) = param_4 + param_2;
    *(short *)((int)puVar3 + 0x1a) = param_5 + param_3;
    *(undefined2 *)(puVar3 + 7) = 0xfffe;
    puVar3[5] = (uint)*(byte *)(param_1 + 0x10) << 0x18 | 0xffffff;
    *puVar3 = uVar5 | uVar4 << 0x10;
    puVar3[4] = uVar5 + 0x10 | (uVar4 + 0x10) * 0x10000;
    puVar3[8] = 0x1280011e;
    uVar5 = *puVar2;
    uVar4 = FUN_089804b8(puVar2,0,param_6);
    puVar3[9] = 0x1e000001;
    puVar3[10] = (int)*(char *)((int)puVar2 + 9) | 0xc2000000;
    puVar3[0xb] = (int)(char)puVar2[2] | 0xc3000000;
    puVar3[0xc] = uVar5 & 0xffffff | 0xa0000000;
    puVar3[0xd] = (uVar5 & 0xff000000) >> 8 | 0xa8000000 | 1 << (*(byte *)((int)puVar2 + 10) & 0x1f)
    ;
    puVar3[0xe] = (uint)*(byte *)((int)puVar2 + 0xb) << 8 | 0xb8000000 |
                  (uint)*(byte *)((int)puVar2 + 10);
    puVar3[0xf] = 0xcb000000;
    puVar3[0x10] = (int)(char)puVar2[5] | 0xc500ff00;
    if (uVar4 == 0) {
      puVar3[0x11] = 0;
      puVar3[0x12] = 0;
      puVar3[0x13] = 0;
    }
    else {
      puVar3[0x11] = uVar4 & 0xffffff | 0xb0000000;
      puVar3[0x12] = (uVar4 & 0xff000000) >> 8 | 0xb1000000;
      puVar3[0x13] = 0xc4000020;
    }
    puVar3[0x14] = ((uint)puVar3 & 0xff000000) >> 8 | 0x10000000;
    puVar3[0x15] = (uint)puVar3 & 0xffffff | 0x1000000;
    puVar3[0x16] = 0x4060002;
    FUN_0895cf00(&DAT_08a32218,puVar3 + 8,puVar3 + 0x17,0x14);
  }
  return;
}

