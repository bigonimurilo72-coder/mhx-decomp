// FUN_0886a0d0 @ 0886a0d0 (size 180)

void FUN_0886a0d0(int param_1,byte param_2)

{
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [56];
  undefined1 auStack_14 [4];
  
  local_70 = *(undefined4 *)(param_1 + 0x2c);
  local_6c = *(undefined4 *)(param_1 + 0x30);
  local_68 = *(undefined4 *)(param_1 + 0x34);
  if (param_2 == 0) {
    local_64 = 0;
    local_60 = 0xc0000000;
  }
  else if (param_2 < 2) {
    local_60 = 0;
    local_64 = 0x40000000;
  }
  else if (param_2 < 3) {
    local_60 = 0;
    local_64 = 0xc0000000;
  }
  local_5c = 0;
  FUN_0880d45c(param_1,&local_70,&local_64,0xffffffff,3,auStack_58,auStack_4c,auStack_14,0);
  return;
}

