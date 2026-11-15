// FUN_08972a50 @ 08972a50 (size 644)

void FUN_08972a50(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4,int param_5
                 ,undefined4 param_6)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_68 = *param_2;
  local_64 = param_2[1];
  local_60 = param_2[2];
  local_5c = param_2[3];
  local_58 = param_2[4];
  local_54 = param_2[5];
  local_38 = *param_3;
  local_34 = param_3[1];
  local_30 = param_3[2];
  local_2c = param_3[3];
  local_28 = param_3[4];
  local_24 = param_3[5];
  uVar1 = FUN_08925928(&DAT_08a2b3d0,0x78);
  if (uVar1 != 0) {
    FUN_0898c5f4(uVar1,&local_68,0x18);
    FUN_0898c5f4(uVar1 + 0x18,&local_38,0x18);
    *(undefined4 *)(uVar1 + 0x30) = 0x1200019f;
    puVar3 = (uint *)(param_4 + param_5 * 0x20);
    uVar4 = *puVar3;
    uVar2 = FUN_089804b8(param_4,param_5,param_6);
    *(undefined4 *)(uVar1 + 0x34) = 0x1e000001;
    *(uint *)(uVar1 + 0x38) = (int)*(char *)((int)puVar3 + 9) | 0xc2000000;
    *(uint *)(uVar1 + 0x3c) = (int)(char)puVar3[2] | 0xc3000000;
    *(uint *)(uVar1 + 0x40) = uVar4 & 0xffffff | 0xa0000000;
    *(uint *)(uVar1 + 0x44) =
         (uVar4 & 0xff000000) >> 8 | 0xa8000000 | 1 << (*(byte *)((int)puVar3 + 10) & 0x1f);
    *(uint *)(uVar1 + 0x48) =
         (uint)*(byte *)((int)puVar3 + 0xb) << 8 | 0xb8000000 | (uint)*(byte *)((int)puVar3 + 10);
    *(undefined4 *)(uVar1 + 0x4c) = 0xcb000000;
    *(uint *)(uVar1 + 0x50) = (int)(char)puVar3[5] | 0xc500ff00;
    if (uVar2 == 0) {
      *(undefined4 *)(uVar1 + 0x54) = 0;
      *(undefined4 *)(uVar1 + 0x58) = 0;
      *(undefined4 *)(uVar1 + 0x5c) = 0;
    }
    else {
      *(uint *)(uVar1 + 0x54) = uVar2 & 0xffffff | 0xb0000000;
      *(uint *)(uVar1 + 0x58) = (uVar2 & 0xff000000) >> 8 | 0xb1000000;
      *(undefined4 *)(uVar1 + 0x5c) = 0xc4000020;
    }
    *(uint *)(uVar1 + 100) = (uVar1 & 0xff000000) >> 8 | 0x10000000;
    *(uint *)(uVar1 + 0x68) = uVar1 & 0xffffff | 0x1000000;
    *(undefined4 *)(uVar1 + 0x60) = 0x50000001;
    *(undefined4 *)(uVar1 + 0x6c) = 0x4020002;
    FUN_0895cf00(&DAT_08a32850,uVar1 + 0x30,uVar1 + 0x70,param_1);
  }
  return;
}

