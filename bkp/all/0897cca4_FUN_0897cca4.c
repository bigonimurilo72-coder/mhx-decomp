// FUN_0897cca4 @ 0897cca4 (size 844)

void FUN_0897cca4(undefined4 param_1,undefined2 *param_2,undefined2 *param_3,int param_4,int param_5
                 ,undefined4 param_6,int param_7,int param_8)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  undefined2 local_54;
  undefined2 local_52;
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  
  local_54 = *param_2;
  local_52 = param_2[1];
  local_50 = param_2[2];
  local_4e = param_2[3];
  local_4c = param_2[4];
  local_4a = param_2[5];
  local_3c = *param_3;
  local_3a = param_3[1];
  local_38 = param_3[2];
  local_36 = param_3[3];
  local_34 = param_3[4];
  local_32 = param_3[5];
  puVar3 = (undefined2 *)FUN_08925928(&DAT_08a2b3d0,0x5c);
  if (puVar3 != (undefined2 *)0x0) {
    FUN_0898c5f4(puVar3,&local_54,0xc);
    FUN_0898c5f4(puVar3 + 6,&local_3c,0xc);
    if (param_7 < 2) {
      if (0 < param_7) {
        uVar2 = puVar3[6];
        puVar3[6] = *puVar3;
        *puVar3 = uVar2;
      }
    }
    else if (param_7 < 3) {
      uVar2 = puVar3[7];
      puVar3[7] = puVar3[1];
      puVar3[1] = uVar2;
    }
    else if (param_7 < 4) {
      uVar2 = *puVar3;
      uVar1 = puVar3[1];
      *puVar3 = puVar3[6];
      puVar3[6] = uVar2;
      puVar3[1] = puVar3[7];
      puVar3[7] = uVar1;
    }
    if (param_8 < 2) {
      if (0 < param_8) {
        uVar2 = puVar3[10];
        puVar3[10] = puVar3[4];
        puVar3[4] = uVar2;
      }
    }
    else if (param_8 < 3) {
      uVar2 = puVar3[3];
      uVar1 = puVar3[4];
      puVar3[3] = puVar3[9];
      puVar3[9] = uVar2;
      puVar3[4] = puVar3[10];
      puVar3[10] = uVar1;
    }
    else if (param_8 < 4) {
      uVar2 = puVar3[9];
      puVar3[9] = puVar3[3];
      puVar3[3] = uVar2;
    }
    *(undefined4 *)(puVar3 + 0xc) = 0x12800116;
    puVar5 = (uint *)(param_4 + param_5 * 0x20);
    uVar6 = *puVar5;
    uVar4 = FUN_089804b8(param_4,param_5,param_6);
    *(undefined4 *)(puVar3 + 0xe) = 0x1e000001;
    *(uint *)(puVar3 + 0x10) = (int)*(char *)((int)puVar5 + 9) | 0xc2000000;
    *(uint *)(puVar3 + 0x12) = (int)(char)puVar5[2] | 0xc3000000;
    *(uint *)(puVar3 + 0x14) = uVar6 & 0xffffff | 0xa0000000;
    *(uint *)(puVar3 + 0x16) =
         (uVar6 & 0xff000000) >> 8 | 0xa8000000 | 1 << (*(byte *)((int)puVar5 + 10) & 0x1f);
    *(uint *)(puVar3 + 0x18) =
         (uint)*(byte *)((int)puVar5 + 0xb) << 8 | 0xb8000000 | (uint)*(byte *)((int)puVar5 + 10);
    *(undefined4 *)(puVar3 + 0x1a) = 0xcb000000;
    *(uint *)(puVar3 + 0x1c) = (int)(char)puVar5[5] | 0xc500ff00;
    if (uVar4 == 0) {
      *(undefined4 *)(puVar3 + 0x1e) = 0;
      *(undefined4 *)(puVar3 + 0x20) = 0;
      *(undefined4 *)(puVar3 + 0x22) = 0;
    }
    else {
      *(uint *)(puVar3 + 0x1e) = uVar4 & 0xffffff | 0xb0000000;
      *(uint *)(puVar3 + 0x20) = (uVar4 & 0xff000000) >> 8 | 0xb1000000;
      *(undefined4 *)(puVar3 + 0x22) = 0xc4000020;
    }
    *(uint *)(puVar3 + 0x24) = ((uint)puVar3 & 0xff000000) >> 8 | 0x10000000;
    *(uint *)(puVar3 + 0x26) = (uint)puVar3 & 0xffffff | 0x1000000;
    *(undefined4 *)(puVar3 + 0x28) = 0x4060002;
    FUN_0895cf00(&DAT_08a32850,puVar3 + 0xc,puVar3 + 0x2a,param_1);
  }
  return;
}

