// FUN_0897b08c @ 0897b08c (size 732)

void FUN_0897b08c(undefined4 param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4,
                 undefined2 *param_5,int param_6,int param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined2 local_74;
  undefined2 local_72;
  undefined2 local_70;
  undefined2 local_6e;
  undefined2 local_6c;
  undefined2 local_6a;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined2 local_58;
  undefined2 local_56;
  undefined2 local_54;
  undefined2 local_52;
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
  
  local_74 = *param_2;
  local_72 = param_2[1];
  local_70 = param_2[2];
  local_6e = param_2[3];
  local_6c = param_2[4];
  local_6a = param_2[5];
  local_5c = *param_3;
  local_5a = param_3[1];
  local_58 = param_3[2];
  local_56 = param_3[3];
  local_54 = param_3[4];
  local_52 = param_3[5];
  local_44 = *param_4;
  local_42 = param_4[1];
  local_40 = param_4[2];
  local_3e = param_4[3];
  local_3c = param_4[4];
  local_3a = param_4[5];
  local_2c = *param_5;
  local_2a = param_5[1];
  local_28 = param_5[2];
  local_26 = param_5[3];
  local_24 = param_5[4];
  local_22 = param_5[5];
  uVar1 = FUN_08925928(&DAT_08a2b3d0,0x78);
  if (uVar1 != 0) {
    FUN_0898c5f4(uVar1,&local_74,0xc);
    FUN_0898c5f4(uVar1 + 0xc,&local_5c,0xc);
    FUN_0898c5f4(uVar1 + 0x18,&local_44,0xc);
    FUN_0898c5f4(uVar1 + 0x24,&local_2c,0xc);
    *(undefined4 *)(uVar1 + 0x30) = 0x12800116;
    puVar3 = (uint *)(param_6 + param_7 * 0x20);
    uVar4 = *puVar3;
    uVar2 = FUN_089804b8(param_6,param_7,param_8);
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
    *(undefined4 *)(uVar1 + 0x6c) = 0x4040004;
    FUN_0895cf00(&DAT_08a32850,uVar1 + 0x30,uVar1 + 0x70,param_1);
  }
  return;
}

