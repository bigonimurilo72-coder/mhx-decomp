// FUN_0885bb24 @ 0885bb24 (size 212)

undefined4 FUN_0885bb24(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  float local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 auStack_4c [2];
  ushort local_4a;
  undefined1 auStack_14 [4];
  
  local_70 = *(float *)(param_1 + 0x2c) - 20.0;
  local_68 = *(undefined4 *)(param_1 + 0x34);
  local_6c = *(float *)(param_1 + 0x30) + 12.5;
  local_64 = 0;
  local_60 = 0xc1580000;
  local_5c = 0;
  uVar2 = 0;
  iVar1 = FUN_0880d2fc(param_1,&local_70,&local_64,0xfffffffe,2,&local_58,auStack_4c,auStack_14);
  if (iVar1 != 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = local_58;
      param_2[1] = local_54;
      param_2[2] = local_50;
    }
    uVar2 = 1;
    if ((local_4a & 8) != 0) {
      uVar2 = 3;
    }
  }
  return uVar2;
}

