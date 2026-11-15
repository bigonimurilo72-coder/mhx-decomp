// FUN_08971e60 @ 08971e60 (size 600)

void FUN_08971e60(undefined4 param_1,undefined2 *param_2,undefined2 *param_3,int param_4,int param_5
                 ,undefined4 param_6)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  
  local_44 = *param_2;
  local_42 = param_2[1];
  local_40 = param_2[2];
  local_3e = param_2[3];
  local_3c = param_2[4];
  local_3a = param_2[5];
  local_2c = *param_3;
  local_2a = param_3[1];
  local_28 = param_3[2];
  local_26 = param_3[3];
  local_24 = param_3[4];
  local_22 = param_3[5];
  uVar1 = FUN_08925928(&DAT_08a2b3d0,0x60);
  if (uVar1 != 0) {
    FUN_0898c5f4(uVar1,&local_44,0xc);
    FUN_0898c5f4(uVar1 + 0xc,&local_2c,0xc);
    *(undefined4 *)(uVar1 + 0x18) = 0x12800116;
    puVar3 = (uint *)(param_4 + param_5 * 0x20);
    uVar4 = *puVar3;
    uVar2 = FUN_089804b8(param_4,param_5,param_6);
    *(undefined4 *)(uVar1 + 0x1c) = 0x1e000001;
    *(uint *)(uVar1 + 0x20) = (int)*(char *)((int)puVar3 + 9) | 0xc2000000;
    *(uint *)(uVar1 + 0x24) = (int)(char)puVar3[2] | 0xc3000000;
    *(uint *)(uVar1 + 0x28) = uVar4 & 0xffffff | 0xa0000000;
    *(uint *)(uVar1 + 0x2c) =
         (uVar4 & 0xff000000) >> 8 | 0xa8000000 | 1 << (*(byte *)((int)puVar3 + 10) & 0x1f);
    *(uint *)(uVar1 + 0x30) =
         (uint)*(byte *)((int)puVar3 + 0xb) << 8 | 0xb8000000 | (uint)*(byte *)((int)puVar3 + 10);
    *(undefined4 *)(uVar1 + 0x34) = 0xcb000000;
    *(uint *)(uVar1 + 0x38) = (int)(char)puVar3[5] | 0xc500ff00;
    if (uVar2 == 0) {
      *(undefined4 *)(uVar1 + 0x3c) = 0;
      *(undefined4 *)(uVar1 + 0x40) = 0;
      *(undefined4 *)(uVar1 + 0x44) = 0;
    }
    else {
      *(uint *)(uVar1 + 0x3c) = uVar2 & 0xffffff | 0xb0000000;
      *(uint *)(uVar1 + 0x40) = (uVar2 & 0xff000000) >> 8 | 0xb1000000;
      *(undefined4 *)(uVar1 + 0x44) = 0xc4000020;
    }
    *(uint *)(uVar1 + 0x4c) = (uVar1 & 0xff000000) >> 8 | 0x10000000;
    *(uint *)(uVar1 + 0x50) = uVar1 & 0xffffff | 0x1000000;
    *(undefined4 *)(uVar1 + 0x48) = 0x50000000;
    *(undefined4 *)(uVar1 + 0x54) = 0x4020002;
    FUN_0895cf00(&DAT_08a32850,uVar1 + 0x18,uVar1 + 0x58,param_1);
  }
  return;
}

