// FUN_089772f4 @ 089772f4 (size 716)

void FUN_089772f4(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6,int param_7,int param_8,
                 undefined4 uStackX_0)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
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
  
  local_b0 = *param_2;
  local_ac = param_2[1];
  local_a8 = param_2[2];
  local_a4 = param_2[3];
  local_90 = *param_3;
  local_8c = param_3[1];
  local_88 = param_3[2];
  local_84 = param_3[3];
  local_70 = *param_4;
  local_6c = param_4[1];
  local_68 = param_4[2];
  local_64 = param_4[3];
  local_50 = *param_5;
  local_4c = param_5[1];
  local_48 = param_5[2];
  local_44 = param_5[3];
  local_30 = *param_6;
  local_2c = param_6[1];
  local_28 = param_6[2];
  local_24 = param_6[3];
  uVar1 = FUN_08925928(&DAT_08a2b3d0,0x98);
  if (uVar1 != 0) {
    FUN_0898c5f4(uVar1,&local_b0,0x10);
    FUN_0898c5f4(uVar1 + 0x10,&local_90,0x10);
    FUN_0898c5f4(uVar1 + 0x20,&local_70,0x10);
    FUN_0898c5f4(uVar1 + 0x30,&local_50,0x10);
    FUN_0898c5f4(uVar1 + 0x40,&local_30,0x10);
    *(undefined4 *)(uVar1 + 0x50) = 0x1280011e;
    puVar3 = (uint *)(param_7 + param_8 * 0x20);
    uVar4 = *puVar3;
    uVar2 = FUN_089804b8(param_7,param_8,uStackX_0);
    *(undefined4 *)(uVar1 + 0x54) = 0x1e000001;
    *(uint *)(uVar1 + 0x58) = (int)*(char *)((int)puVar3 + 9) | 0xc2000000;
    *(uint *)(uVar1 + 0x5c) = (int)(char)puVar3[2] | 0xc3000000;
    *(uint *)(uVar1 + 0x60) = uVar4 & 0xffffff | 0xa0000000;
    *(uint *)(uVar1 + 100) =
         (uVar4 & 0xff000000) >> 8 | 0xa8000000 | 1 << (*(byte *)((int)puVar3 + 10) & 0x1f);
    *(uint *)(uVar1 + 0x68) =
         (uint)*(byte *)((int)puVar3 + 0xb) << 8 | 0xb8000000 | (uint)*(byte *)((int)puVar3 + 10);
    *(undefined4 *)(uVar1 + 0x6c) = 0xcb000000;
    *(uint *)(uVar1 + 0x70) = (int)(char)puVar3[5] | 0xc500ff00;
    if (uVar2 == 0) {
      *(undefined4 *)(uVar1 + 0x74) = 0;
      *(undefined4 *)(uVar1 + 0x78) = 0;
      *(undefined4 *)(uVar1 + 0x7c) = 0;
    }
    else {
      *(uint *)(uVar1 + 0x74) = uVar2 & 0xffffff | 0xb0000000;
      *(uint *)(uVar1 + 0x78) = (uVar2 & 0xff000000) >> 8 | 0xb1000000;
      *(undefined4 *)(uVar1 + 0x7c) = 0xc4000020;
    }
    *(uint *)(uVar1 + 0x84) = (uVar1 & 0xff000000) >> 8 | 0x10000000;
    *(uint *)(uVar1 + 0x88) = uVar1 & 0xffffff | 0x1000000;
    *(undefined4 *)(uVar1 + 0x80) = 0x50000001;
    *(undefined4 *)(uVar1 + 0x8c) = 0x4020005;
    FUN_0895cf00(&DAT_08a32850,uVar1 + 0x50,uVar1 + 0x90,param_1);
  }
  return;
}

