struct date{
    int day;
    int month,year;
};

int day_of_year(struct date d) {
    // 定义一个数组，存储平年每个月的天数（为了方便，索引0置为0，从1开始对应1月）
    int days_in_month[] = {0, 31, 28, 31, 30, 31, 
        30, 31, 31, 30, 31, 30, 31};
    int total_days = 0;
    int i;
    
    // 判断是否为闰年
    int is_leap_year = (d.year % 4 == 0 && d.year % 100 != 0) || (d.year % 400 == 0);
    
    // 累加当前月份之前的完整月份的天数
    for (i = 1; i < d.month; i++) {
        total_days += days_in_month[i];
    }
    
    // 如果是闰年且当前月份大于2月，需要额外加1天
    if (is_leap_year && d.month > 2) {
        total_days += 1;
    }
    
    // 加上当前月的天数
    total_days += d.day;
    
    return total_days;
}

int compare_days(date d1,date d2){
    if (d1.year<d2.year) {
        return -1;
    }if (d1.year>d2.year) {
        return 1;
    }
    
    if (day_of_year(d1)>day_of_year(d2)) {
        return 1;
    }else if (day_of_year(d1)<day_of_year(d2)) {
        return -1;
    }else {
        return 0;
    }
}

struct time{
    int hours,seconds,minutes;
};

time split_time(long total_seconds){
    time t;
    t.hours=total_seconds/3600;
    t.minutes=total_seconds%3600/60;
    t.seconds=total_seconds%60;
    return t;
}

struct fraction{
    int numerator,denominator;
};

int gcd(int a,int b){
    while (b!=0) {
        int t=a%b;
        a=b;
        b=t;
    }
    return a;
}
fraction simplify_frac(fraction f){
    fraction r;
    r.numerator=f.numerator/gcd(f.numerator, f.denominator);
    r.denominator=f.denominator/gcd(f.denominator, f.numerator);
    if (r.denominator<0) {
        r.denominator=-r.denominator;
        r.numerator=-r.numerator;
    }
    return r;
}

fraction add_frac(fraction f1,fraction f2){     
    fraction result;
    result.denominator=f1.denominator*f2.denominator;
    result.numerator=f1.numerator*f2.denominator+
        f2.numerator*f1.denominator;
    
    return result=simplify_frac(result);
}

fraction de_frac(fraction f1,fraction f2){     
    fraction result;
    result.denominator=f1.denominator*f2.denominator;
    result.numerator=f1.numerator*f2.denominator-
        f2.numerator*f1.denominator;
    
    return result=simplify_frac(result);
}

fraction multiply_frac(fraction f1,fraction f2){     
    fraction result;
    result.denominator=f1.denominator*f2.denominator;
    result.numerator=f1.numerator*f2.numerator;
    
    return result=simplify_frac(result);
}    

fraction divide_frac(fraction f1,fraction f2){     
    fraction result;
    result.denominator=f1.denominator*f2.numerator;
    result.numerator=f1.numerator*f2.denominator;
    
    return result=simplify_frac(result);
}    