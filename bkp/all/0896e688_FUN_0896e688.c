// FUN_0896e688 @ 0896e688 (size 548)

void FUN_0896e688(undefined4 param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_38 = *param_2;
  local_34 = param_2[1];
  local_30 = param_2[2];
  local_2c = param_2[3];
  local_28 = param_2[4];
  local_24 = param_2[5];
  uVar1 = FUN_08925928(&DAT_08a2b3d0,0x5c);
  if (uVar1 != 0) {
    FUN_0898c5f4(uVar1,&local_38,0x18);
    *(undefined4 *)(uVar1 + 0x18) = 0x12000197;
    puVar3 = (uint *)(param_3 + param_4 * 0x20);
    uVar4 = *puVar3;
    uVar2 = FUN_089804b8(param_3,param_4,param_5);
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
    *(uint *)(uVar1 + 0x48) = (uVar1 & 0xff000000) >> 8 | 0x10000000;
    *(uint *)(uVar1 + 0x4c) = uVar1 & 0xffffff | 0x1000000;
    *(undefined4 *)(uVar1 + 0x50) = 0x4000001;
    FUN_0895cf00(&DAT_08a32850,uVar1 + 0x18,uVar1 + 0x54,param_1);
  }
  return;
}

