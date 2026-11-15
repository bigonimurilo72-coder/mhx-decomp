// FUN_08973750 @ 08973750 (size 616)

void FUN_08973750(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 int param_5,int param_6,undefined4 param_7)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_70 = *param_2;
  local_6c = param_2[1];
  local_68 = param_2[2];
  local_64 = param_2[3];
  local_50 = *param_3;
  local_4c = param_3[1];
  local_48 = param_3[2];
  local_44 = param_3[3];
  local_30 = *param_4;
  local_2c = param_4[1];
  local_28 = param_4[2];
  local_24 = param_4[3];
  uVar1 = FUN_08925928(&DAT_08a2b3d0,0x78);
  if (uVar1 != 0) {
    FUN_0898c5f4(uVar1,&local_70,0x10);
    FUN_0898c5f4(uVar1 + 0x10,&local_50,0x10);
    FUN_0898c5f4(uVar1 + 0x20,&local_30,0x10);
    *(undefined4 *)(uVar1 + 0x30) = 0x1280011e;
    puVar3 = (uint *)(param_5 + param_6 * 0x20);
    uVar4 = *puVar3;
    uVar2 = FUN_089804b8(param_5,param_6,param_7);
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
    *(undefined4 *)(uVar1 + 0x60) = 0x50000000;
    *(undefined4 *)(uVar1 + 0x6c) = 0x4020003;
    FUN_0895cf00(&DAT_08a32850,uVar1 + 0x30,uVar1 + 0x70,param_1);
  }
  return;
}

