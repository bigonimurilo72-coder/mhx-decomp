// FUN_08975f7c @ 08975f7c (size 792)

void FUN_08975f7c(undefined4 param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4,
                 undefined2 *param_5,undefined2 *param_6,int param_7,int param_8,
                 undefined4 uStackX_0)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined2 local_94;
  undefined2 local_92;
  undefined2 local_90;
  undefined2 local_8e;
  undefined2 local_8c;
  undefined2 local_8a;
  undefined2 local_7c;
  undefined2 local_7a;
  undefined2 local_78;
  undefined2 local_76;
  undefined2 local_74;
  undefined2 local_72;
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
  
  local_94 = *param_2;
  local_92 = param_2[1];
  local_90 = param_2[2];
  local_8e = param_2[3];
  local_8c = param_2[4];
  local_8a = param_2[5];
  local_7c = *param_3;
  local_7a = param_3[1];
  local_78 = param_3[2];
  local_76 = param_3[3];
  local_74 = param_3[4];
  local_72 = param_3[5];
  local_64 = *param_4;
  local_62 = param_4[1];
  local_60 = param_4[2];
  local_5e = param_4[3];
  local_5c = param_4[4];
  local_5a = param_4[5];
  local_4c = *param_5;
  local_4a = param_5[1];
  local_48 = param_5[2];
  local_46 = param_5[3];
  local_44 = param_5[4];
  local_42 = param_5[5];
  local_34 = *param_6;
  local_32 = param_6[1];
  local_30 = param_6[2];
  local_2e = param_6[3];
  local_2c = param_6[4];
  local_2a = param_6[5];
  uVar1 = FUN_08925928(&DAT_08a2b3d0,0x84);
  if (uVar1 != 0) {
    FUN_0898c5f4(uVar1,&local_94,0xc);
    FUN_0898c5f4(uVar1 + 0xc,&local_7c,0xc);
    FUN_0898c5f4(uVar1 + 0x18,&local_64,0xc);
    FUN_0898c5f4(uVar1 + 0x24,&local_4c,0xc);
    FUN_0898c5f4(uVar1 + 0x30,&local_34,0xc);
    *(undefined4 *)(uVar1 + 0x3c) = 0x12800116;
    puVar3 = (uint *)(param_7 + param_8 * 0x20);
    uVar4 = *puVar3;
    uVar2 = FUN_089804b8(param_7,param_8,uStackX_0);
    *(undefined4 *)(uVar1 + 0x40) = 0x1e000001;
    *(uint *)(uVar1 + 0x44) = (int)*(char *)((int)puVar3 + 9) | 0xc2000000;
    *(uint *)(uVar1 + 0x48) = (int)(char)puVar3[2] | 0xc3000000;
    *(uint *)(uVar1 + 0x4c) = uVar4 & 0xffffff | 0xa0000000;
    *(uint *)(uVar1 + 0x50) =
         (uVar4 & 0xff000000) >> 8 | 0xa8000000 | 1 << (*(byte *)((int)puVar3 + 10) & 0x1f);
    *(uint *)(uVar1 + 0x54) =
         (uint)*(byte *)((int)puVar3 + 0xb) << 8 | 0xb8000000 | (uint)*(byte *)((int)puVar3 + 10);
    *(undefined4 *)(uVar1 + 0x58) = 0xcb000000;
    *(uint *)(uVar1 + 0x5c) = (int)(char)puVar3[5] | 0xc500ff00;
    if (uVar2 == 0) {
      *(undefined4 *)(uVar1 + 0x60) = 0;
      *(undefined4 *)(uVar1 + 100) = 0;
      *(undefined4 *)(uVar1 + 0x68) = 0;
    }
    else {
      *(uint *)(uVar1 + 0x60) = uVar2 & 0xffffff | 0xb0000000;
      *(uint *)(uVar1 + 100) = (uVar2 & 0xff000000) >> 8 | 0xb1000000;
      *(undefined4 *)(uVar1 + 0x68) = 0xc4000020;
    }
    *(uint *)(uVar1 + 0x70) = (uVar1 & 0xff000000) >> 8 | 0x10000000;
    *(uint *)(uVar1 + 0x74) = uVar1 & 0xffffff | 0x1000000;
    *(undefined4 *)(uVar1 + 0x6c) = 0x50000000;
    *(undefined4 *)(uVar1 + 0x78) = 0x4020005;
    FUN_0895cf00(&DAT_08a32850,uVar1 + 0x3c,uVar1 + 0x7c,param_1);
  }
  return;
}

