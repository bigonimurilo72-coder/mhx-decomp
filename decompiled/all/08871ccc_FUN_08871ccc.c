// FUN_08871ccc @ 08871ccc (size 132)

void FUN_08871ccc(int param_1)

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
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    local_64 = 0x41700000;
  }
  else {
    local_64 = 0xc1700000;
  }
  local_60 = 0;
  local_5c = 0;
  FUN_0880d45c(param_1,&local_70,&local_64,0xffffffff,1,auStack_58,auStack_4c,auStack_14,0);
  return;
}

