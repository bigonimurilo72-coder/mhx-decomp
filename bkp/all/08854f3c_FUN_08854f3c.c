// FUN_08854f3c @ 08854f3c (size 196)

float FUN_08854f3c(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float local_60;
  float local_5c;
  undefined1 auStack_54 [56];
  float local_1c;
  
  FUN_08926514(0x43480000,*(undefined2 *)(param_1 + 0x66),&local_60);
  iVar1 = FUN_0880d45c(param_1,param_1 + 0x2c,&local_60,0xfffffffa,0x20010000,param_2,auStack_54,
                       &local_1c,0);
  if (iVar1 == 0) {
    *param_2 = *(float *)(param_1 + 0x2c) + local_60;
    fVar2 = *(float *)(param_1 + 0x30);
    param_2[2] = 0.0;
    param_2[1] = fVar2 + local_5c;
    local_1c = 1.0;
  }
  return local_1c * 200.0;
}

