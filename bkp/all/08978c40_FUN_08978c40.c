// FUN_08978c40 @ 08978c40 (size 724)

void FUN_08978c40(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 int param_5,int param_6,undefined4 param_7)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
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
  
  local_98 = *param_2;
  local_94 = param_2[1];
  local_90 = param_2[2];
  local_8c = param_2[3];
  local_88 = param_2[4];
  local_84 = param_2[5];
  local_68 = *param_3;
  local_64 = param_3[1];
  local_60 = param_3[2];
  local_5c = param_3[3];
  local_58 = param_3[4];
  local_54 = param_3[5];
  local_38 = *param_4;
  local_34 = param_4[1];
  local_30 = param_4[2];
  local_2c = param_4[3];
  local_28 = param_4[4];
  local_24 = param_4[5];
  uVar1 = FUN_08925928(&DAT_08a2b3d0,0x90);
  if (uVar1 != 0) {
    FUN_0898c5f4(uVar1,&local_98,0x18);
    FUN_0898c5f4(uVar1 + 0x18,&local_68,0x18);
    FUN_0898c5f4(uVar1 + 0x30,&local_38,0x18);
    *(undefined4 *)(uVar1 + 0x48) = 0x12000197;
    puVar3 = (uint *)(param_5 + param_6 * 0x20);
    uVar4 = *puVar3;
    uVar2 = FUN_089804b8(param_5,param_6,param_7);
    *(undefined4 *)(uVar1 + 0x4c) = 0x1e000001;
    *(uint *)(uVar1 + 0x50) = (int)*(char *)((int)puVar3 + 9) | 0xc2000000;
    *(uint *)(uVar1 + 0x54) = (int)(char)puVar3[2] | 0xc3000000;
    *(uint *)(uVar1 + 0x58) = uVar4 & 0xffffff | 0xa0000000;
    *(uint *)(uVar1 + 0x5c) =
         (uVar4 & 0xff000000) >> 8 | 0xa8000000 | 1 << (*(byte *)((int)puVar3 + 10) & 0x1f);
    *(uint *)(uVar1 + 0x60) =
         (uint)*(byte *)((int)puVar3 + 0xb) << 8 | 0xb8000000 | (uint)*(byte *)((int)puVar3 + 10);
    *(undefined4 *)(uVar1 + 100) = 0xcb000000;
    *(uint *)(uVar1 + 0x68) = (int)(char)puVar3[5] | 0xc500ff00;
    if (uVar2 == 0) {
      *(undefined4 *)(uVar1 + 0x6c) = 0;
      *(undefined4 *)(uVar1 + 0x70) = 0;
      *(undefined4 *)(uVar1 + 0x74) = 0;
    }
    else {
      *(uint *)(uVar1 + 0x6c) = uVar2 & 0xffffff | 0xb0000000;
      *(uint *)(uVar1 + 0x70) = (uVar2 & 0xff000000) >> 8 | 0xb1000000;
      *(undefined4 *)(uVar1 + 0x74) = 0xc4000020;
    }
    *(uint *)(uVar1 + 0x7c) = (uVar1 & 0xff000000) >> 8 | 0x10000000;
    *(uint *)(uVar1 + 0x80) = uVar1 & 0xffffff | 0x1000000;
    *(undefined4 *)(uVar1 + 0x78) = 0x50000000;
    *(undefined4 *)(uVar1 + 0x84) = 0x4040003;
    FUN_0895cf00(&DAT_08a32850,uVar1 + 0x48,uVar1 + 0x88,param_1);
  }
  return;
}

