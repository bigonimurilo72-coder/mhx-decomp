// FUN_0897b694 @ 0897b694 (size 668)

void FUN_0897b694(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,int param_6,int param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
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
  
  local_90 = *param_2;
  local_8c = param_2[1];
  local_88 = param_2[2];
  local_84 = param_2[3];
  local_70 = *param_3;
  local_6c = param_3[1];
  local_68 = param_3[2];
  local_64 = param_3[3];
  local_50 = *param_4;
  local_4c = param_4[1];
  local_48 = param_4[2];
  local_44 = param_4[3];
  local_30 = *param_5;
  local_2c = param_5[1];
  local_28 = param_5[2];
  local_24 = param_5[3];
  uVar1 = FUN_08925928(&DAT_08a2b3d0,0x88);
  if (uVar1 != 0) {
    FUN_0898c5f4(uVar1,&local_90,0x10);
    FUN_0898c5f4(uVar1 + 0x10,&local_70,0x10);
    FUN_0898c5f4(uVar1 + 0x20,&local_50,0x10);
    FUN_0898c5f4(uVar1 + 0x30,&local_30,0x10);
    *(undefined4 *)(uVar1 + 0x40) = 0x1280011e;
    puVar3 = (uint *)(param_6 + param_7 * 0x20);
    uVar4 = *puVar3;
    uVar2 = FUN_089804b8(param_6,param_7,param_8);
    *(undefined4 *)(uVar1 + 0x44) = 0x1e000001;
    *(uint *)(uVar1 + 0x48) = (int)*(char *)((int)puVar3 + 9) | 0xc2000000;
    *(uint *)(uVar1 + 0x4c) = (int)(char)puVar3[2] | 0xc3000000;
    *(uint *)(uVar1 + 0x50) = uVar4 & 0xffffff | 0xa0000000;
    *(uint *)(uVar1 + 0x54) =
         (uVar4 & 0xff000000) >> 8 | 0xa8000000 | 1 << (*(byte *)((int)puVar3 + 10) & 0x1f);
    *(uint *)(uVar1 + 0x58) =
         (uint)*(byte *)((int)puVar3 + 0xb) << 8 | 0xb8000000 | (uint)*(byte *)((int)puVar3 + 10);
    *(undefined4 *)(uVar1 + 0x5c) = 0xcb000000;
    *(uint *)(uVar1 + 0x60) = (int)(char)puVar3[5] | 0xc500ff00;
    if (uVar2 == 0) {
      *(undefined4 *)(uVar1 + 100) = 0;
      *(undefined4 *)(uVar1 + 0x68) = 0;
      *(undefined4 *)(uVar1 + 0x6c) = 0;
    }
    else {
      *(uint *)(uVar1 + 100) = uVar2 & 0xffffff | 0xb0000000;
      *(uint *)(uVar1 + 0x68) = (uVar2 & 0xff000000) >> 8 | 0xb1000000;
      *(undefined4 *)(uVar1 + 0x6c) = 0xc4000020;
    }
    *(uint *)(uVar1 + 0x74) = (uVar1 & 0xff000000) >> 8 | 0x10000000;
    *(uint *)(uVar1 + 0x78) = uVar1 & 0xffffff | 0x1000000;
    *(undefined4 *)(uVar1 + 0x70) = 0x50000001;
    *(undefined4 *)(uVar1 + 0x7c) = 0x4040004;
    FUN_0895cf00(&DAT_08a32850,uVar1 + 0x40,uVar1 + 0x80,param_1);
  }
  return;
}

