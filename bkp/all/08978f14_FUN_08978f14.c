// FUN_08978f14 @ 08978f14 (size 664)

void FUN_08978f14(undefined4 param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4,
                 int param_5,int param_6,undefined4 param_7)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined2 local_64;
  undefined2 local_62;
  undefined2 local_60;
  undefined2 local_5e;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  
  local_64 = *param_2;
  local_62 = param_2[1];
  local_60 = param_2[2];
  local_5e = param_2[3];
  local_5c = param_2[4];
  local_5a = param_2[5];
  local_4c = *param_3;
  local_4a = param_3[1];
  local_48 = param_3[2];
  local_46 = param_3[3];
  local_44 = param_3[4];
  local_42 = param_3[5];
  local_34 = *param_4;
  local_32 = param_4[1];
  local_30 = param_4[2];
  local_2e = param_4[3];
  local_2c = param_4[4];
  local_2a = param_4[5];
  uVar1 = FUN_08925928(&DAT_08a2b3d0,0x6c);
  if (uVar1 != 0) {
    FUN_0898c5f4(uVar1,&local_64,0xc);
    FUN_0898c5f4(uVar1 + 0xc,&local_4c,0xc);
    FUN_0898c5f4(uVar1 + 0x18,&local_34,0xc);
    *(undefined4 *)(uVar1 + 0x24) = 0x12800116;
    puVar3 = (uint *)(param_5 + param_6 * 0x20);
    uVar4 = *puVar3;
    uVar2 = FUN_089804b8(param_5,param_6,param_7);
    *(undefined4 *)(uVar1 + 0x28) = 0x1e000001;
    *(uint *)(uVar1 + 0x2c) = (int)*(char *)((int)puVar3 + 9) | 0xc2000000;
    *(uint *)(uVar1 + 0x30) = (int)(char)puVar3[2] | 0xc3000000;
    *(uint *)(uVar1 + 0x34) = uVar4 & 0xffffff | 0xa0000000;
    *(uint *)(uVar1 + 0x38) =
         (uVar4 & 0xff000000) >> 8 | 0xa8000000 | 1 << (*(byte *)((int)puVar3 + 10) & 0x1f);
    *(uint *)(uVar1 + 0x3c) =
         (uint)*(byte *)((int)puVar3 + 0xb) << 8 | 0xb8000000 | (uint)*(byte *)((int)puVar3 + 10);
    *(undefined4 *)(uVar1 + 0x40) = 0xcb000000;
    *(uint *)(uVar1 + 0x44) = (int)(char)puVar3[5] | 0xc500ff00;
    if (uVar2 == 0) {
      *(undefined4 *)(uVar1 + 0x48) = 0;
      *(undefined4 *)(uVar1 + 0x4c) = 0;
      *(undefined4 *)(uVar1 + 0x50) = 0;
    }
    else {
      *(uint *)(uVar1 + 0x48) = uVar2 & 0xffffff | 0xb0000000;
      *(uint *)(uVar1 + 0x4c) = (uVar2 & 0xff000000) >> 8 | 0xb1000000;
      *(undefined4 *)(uVar1 + 0x50) = 0xc4000020;
    }
    *(uint *)(uVar1 + 0x58) = (uVar1 & 0xff000000) >> 8 | 0x10000000;
    *(uint *)(uVar1 + 0x5c) = uVar1 & 0xffffff | 0x1000000;
    *(undefined4 *)(uVar1 + 0x54) = 0x50000000;
    *(undefined4 *)(uVar1 + 0x60) = 0x4040003;
    FUN_0895cf00(&DAT_08a32850,uVar1 + 0x24,uVar1 + 100,param_1);
  }
  return;
}

