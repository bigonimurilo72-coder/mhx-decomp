// FUN_0897cff0 @ 0897cff0 (size 812)

void FUN_0897cff0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4,int param_5
                 ,undefined4 param_6,int param_7,int param_8)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  local_60 = *param_2;
  local_5c = param_2[1];
  local_58 = param_2[2];
  local_54 = param_2[3];
  local_40 = *param_3;
  local_3c = param_3[1];
  local_38 = param_3[2];
  local_34 = param_3[3];
  puVar3 = (undefined2 *)FUN_08925928(&DAT_08a2b3d0,100);
  if (puVar3 != (undefined2 *)0x0) {
    FUN_0898c5f4(puVar3,&local_60,0x10);
    FUN_0898c5f4(puVar3 + 8,&local_40,0x10);
    if (param_7 < 2) {
      if (0 < param_7) {
        uVar2 = puVar3[8];
        puVar3[8] = *puVar3;
        *puVar3 = uVar2;
      }
    }
    else if (param_7 < 3) {
      uVar2 = puVar3[9];
      puVar3[9] = puVar3[1];
      puVar3[1] = uVar2;
    }
    else if (param_7 < 4) {
      uVar2 = *puVar3;
      uVar1 = puVar3[1];
      *puVar3 = puVar3[8];
      puVar3[8] = uVar2;
      puVar3[1] = puVar3[9];
      puVar3[9] = uVar1;
    }
    if (param_8 < 2) {
      if (0 < param_8) {
        uVar2 = puVar3[0xd];
        puVar3[0xd] = puVar3[5];
        puVar3[5] = uVar2;
      }
    }
    else if (param_8 < 3) {
      uVar2 = puVar3[4];
      uVar1 = puVar3[5];
      puVar3[4] = puVar3[0xc];
      puVar3[0xc] = uVar2;
      puVar3[5] = puVar3[0xd];
      puVar3[0xd] = uVar1;
    }
    else if (param_8 < 4) {
      uVar2 = puVar3[0xc];
      puVar3[0xc] = puVar3[4];
      puVar3[4] = uVar2;
    }
    *(undefined4 *)(puVar3 + 0x10) = 0x1280011e;
    puVar5 = (uint *)(param_4 + param_5 * 0x20);
    uVar6 = *puVar5;
    uVar4 = FUN_089804b8(param_4,param_5,param_6);
    *(undefined4 *)(puVar3 + 0x12) = 0x1e000001;
    *(uint *)(puVar3 + 0x14) = (int)*(char *)((int)puVar5 + 9) | 0xc2000000;
    *(uint *)(puVar3 + 0x16) = (int)(char)puVar5[2] | 0xc3000000;
    *(uint *)(puVar3 + 0x18) = uVar6 & 0xffffff | 0xa0000000;
    *(uint *)(puVar3 + 0x1a) =
         (uVar6 & 0xff000000) >> 8 | 0xa8000000 | 1 << (*(byte *)((int)puVar5 + 10) & 0x1f);
    *(uint *)(puVar3 + 0x1c) =
         (uint)*(byte *)((int)puVar5 + 0xb) << 8 | 0xb8000000 | (uint)*(byte *)((int)puVar5 + 10);
    *(undefined4 *)(puVar3 + 0x1e) = 0xcb000000;
    *(uint *)(puVar3 + 0x20) = (int)(char)puVar5[5] | 0xc500ff00;
    if (uVar4 == 0) {
      *(undefined4 *)(puVar3 + 0x22) = 0;
      *(undefined4 *)(puVar3 + 0x24) = 0;
      *(undefined4 *)(puVar3 + 0x26) = 0;
    }
    else {
      *(uint *)(puVar3 + 0x22) = uVar4 & 0xffffff | 0xb0000000;
      *(uint *)(puVar3 + 0x24) = (uVar4 & 0xff000000) >> 8 | 0xb1000000;
      *(undefined4 *)(puVar3 + 0x26) = 0xc4000020;
    }
    *(uint *)(puVar3 + 0x28) = ((uint)puVar3 & 0xff000000) >> 8 | 0x10000000;
    *(uint *)(puVar3 + 0x2a) = (uint)puVar3 & 0xffffff | 0x1000000;
    *(undefined4 *)(puVar3 + 0x2c) = 0x4060002;
    FUN_0895cf00(&DAT_08a32850,puVar3 + 0x10,puVar3 + 0x2e,param_1);
  }
  return;
}

