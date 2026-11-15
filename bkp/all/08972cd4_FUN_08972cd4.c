// FUN_08972cd4 @ 08972cd4 (size 572)

void FUN_08972cd4(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4,int param_5
                 ,undefined4 param_6)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_50 = *param_2;
  local_4c = param_2[1];
  local_48 = param_2[2];
  local_44 = param_2[3];
  local_30 = *param_3;
  local_2c = param_3[1];
  local_28 = param_3[2];
  local_24 = param_3[3];
  uVar1 = FUN_08925928(&DAT_08a2b3d0,0x68);
  if (uVar1 != 0) {
    FUN_0898c5f4(uVar1,&local_50,0x10);
    FUN_0898c5f4(uVar1 + 0x10,&local_30,0x10);
    *(undefined4 *)(uVar1 + 0x20) = 0x1280011e;
    puVar3 = (uint *)(param_4 + param_5 * 0x20);
    uVar4 = *puVar3;
    uVar2 = FUN_089804b8(param_4,param_5,param_6);
    *(undefined4 *)(uVar1 + 0x24) = 0x1e000001;
    *(uint *)(uVar1 + 0x28) = (int)*(char *)((int)puVar3 + 9) | 0xc2000000;
    *(uint *)(uVar1 + 0x2c) = (int)(char)puVar3[2] | 0xc3000000;
    *(uint *)(uVar1 + 0x30) = uVar4 & 0xffffff | 0xa0000000;
    *(uint *)(uVar1 + 0x34) =
         (uVar4 & 0xff000000) >> 8 | 0xa8000000 | 1 << (*(byte *)((int)puVar3 + 10) & 0x1f);
    *(uint *)(uVar1 + 0x38) =
         (uint)*(byte *)((int)puVar3 + 0xb) << 8 | 0xb8000000 | (uint)*(byte *)((int)puVar3 + 10);
    *(undefined4 *)(uVar1 + 0x3c) = 0xcb000000;
    *(uint *)(uVar1 + 0x40) = (int)(char)puVar3[5] | 0xc500ff00;
    if (uVar2 == 0) {
      *(undefined4 *)(uVar1 + 0x44) = 0;
      *(undefined4 *)(uVar1 + 0x48) = 0;
      *(undefined4 *)(uVar1 + 0x4c) = 0;
    }
    else {
      *(uint *)(uVar1 + 0x44) = uVar2 & 0xffffff | 0xb0000000;
      *(uint *)(uVar1 + 0x48) = (uVar2 & 0xff000000) >> 8 | 0xb1000000;
      *(undefined4 *)(uVar1 + 0x4c) = 0xc4000020;
    }
    *(uint *)(uVar1 + 0x54) = (uVar1 & 0xff000000) >> 8 | 0x10000000;
    *(uint *)(uVar1 + 0x58) = uVar1 & 0xffffff | 0x1000000;
    *(undefined4 *)(uVar1 + 0x50) = 0x50000001;
    *(undefined4 *)(uVar1 + 0x5c) = 0x4020002;
    FUN_0895cf00(&DAT_08a32850,uVar1 + 0x20,uVar1 + 0x60,param_1);
  }
  return;
}

