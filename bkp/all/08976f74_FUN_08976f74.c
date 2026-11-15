// FUN_08976f74 @ 08976f74 (size 896)

void FUN_08976f74(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6,int param_7,int param_8,
                 undefined4 uStackX_0)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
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
  
  local_f8 = *param_2;
  local_f4 = param_2[1];
  local_f0 = param_2[2];
  local_ec = param_2[3];
  local_e8 = param_2[4];
  local_e4 = param_2[5];
  local_c8 = *param_3;
  local_c4 = param_3[1];
  local_c0 = param_3[2];
  local_bc = param_3[3];
  local_b8 = param_3[4];
  local_b4 = param_3[5];
  local_98 = *param_4;
  local_94 = param_4[1];
  local_90 = param_4[2];
  local_8c = param_4[3];
  local_88 = param_4[4];
  local_84 = param_4[5];
  local_68 = *param_5;
  local_64 = param_5[1];
  local_60 = param_5[2];
  local_5c = param_5[3];
  local_58 = param_5[4];
  local_54 = param_5[5];
  local_38 = *param_6;
  local_34 = param_6[1];
  local_30 = param_6[2];
  local_2c = param_6[3];
  local_28 = param_6[4];
  local_24 = param_6[5];
  uVar1 = FUN_08925928(&DAT_08a2b3d0,0xc0);
  if (uVar1 != 0) {
    FUN_0898c5f4(uVar1,&local_f8,0x18);
    FUN_0898c5f4(uVar1 + 0x18,&local_c8,0x18);
    FUN_0898c5f4(uVar1 + 0x30,&local_98,0x18);
    FUN_0898c5f4(uVar1 + 0x48,&local_68,0x18);
    FUN_0898c5f4(uVar1 + 0x60,&local_38,0x18);
    *(undefined4 *)(uVar1 + 0x78) = 0x1200019f;
    puVar3 = (uint *)(param_7 + param_8 * 0x20);
    uVar4 = *puVar3;
    uVar2 = FUN_089804b8(param_7,param_8,uStackX_0);
    *(undefined4 *)(uVar1 + 0x7c) = 0x1e000001;
    *(uint *)(uVar1 + 0x80) = (int)*(char *)((int)puVar3 + 9) | 0xc2000000;
    *(uint *)(uVar1 + 0x84) = (int)(char)puVar3[2] | 0xc3000000;
    *(uint *)(uVar1 + 0x88) = uVar4 & 0xffffff | 0xa0000000;
    *(uint *)(uVar1 + 0x8c) =
         (uVar4 & 0xff000000) >> 8 | 0xa8000000 | 1 << (*(byte *)((int)puVar3 + 10) & 0x1f);
    *(uint *)(uVar1 + 0x90) =
         (uint)*(byte *)((int)puVar3 + 0xb) << 8 | 0xb8000000 | (uint)*(byte *)((int)puVar3 + 10);
    *(undefined4 *)(uVar1 + 0x94) = 0xcb000000;
    *(uint *)(uVar1 + 0x98) = (int)(char)puVar3[5] | 0xc500ff00;
    if (uVar2 == 0) {
      *(undefined4 *)(uVar1 + 0x9c) = 0;
      *(undefined4 *)(uVar1 + 0xa0) = 0;
      *(undefined4 *)(uVar1 + 0xa4) = 0;
    }
    else {
      *(uint *)(uVar1 + 0x9c) = uVar2 & 0xffffff | 0xb0000000;
      *(uint *)(uVar1 + 0xa0) = (uVar2 & 0xff000000) >> 8 | 0xb1000000;
      *(undefined4 *)(uVar1 + 0xa4) = 0xc4000020;
    }
    *(uint *)(uVar1 + 0xac) = (uVar1 & 0xff000000) >> 8 | 0x10000000;
    *(uint *)(uVar1 + 0xb0) = uVar1 & 0xffffff | 0x1000000;
    *(undefined4 *)(uVar1 + 0xa8) = 0x50000001;
    *(undefined4 *)(uVar1 + 0xb4) = 0x4020005;
    FUN_0895cf00(&DAT_08a32850,uVar1 + 0x78,uVar1 + 0xb8,param_1);
  }
  return;
}

