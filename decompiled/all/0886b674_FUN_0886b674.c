// FUN_0886b674 @ 0886b674 (size 208)

void FUN_0886b674(int param_1)

{
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  
  FUN_08805928(auStack_30,param_1);
  FUN_0894cf58(0x81,auStack_30);
  if (1.0 < *(float *)(param_1 + 0x80)) {
    FUN_08805928(auStack_24,param_1);
    FUN_0886af04(auStack_24,0);
  }
  else if (0.5 < *(float *)(param_1 + 0x80)) {
    FUN_08805928(auStack_18,param_1);
    FUN_0886af04(auStack_18,1);
  }
  FUN_08804544(param_1,0x10075);
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

