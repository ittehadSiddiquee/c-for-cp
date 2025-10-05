#include <iostream>

int main()

{

 int a = 10;

 std::cout << a << std::endl;

 return 0;

}

#include <iostream>

using namespace std;



int main() {

 int age;

 char initial;



 cout <<"Enter your age:";

 cin >> age;



 cout << "Enter the first letter of your name: ";

 cin >> initial;



 cout << age << endl;

 cout << initial << endl;



 return 0;

}
#include <iostream>

using namespace std;



int main() {

 int a, b;

 while (cin >> a >> b) {

 cout << a << " " << b << endl;

 }

 return 0;

}

#include <iostream>

#include <iomanip>

using namespace std;

int main()

{

 double a;

 cin >> a;

 cout << fixed << setprecision(5) << a << endl;

 return 0;

}

#include <iostream>

using namespace std;



int main() {

 int x = 10;

 if (x == 10) {

 cout << "It is ten out of ten\n";

 } else {

 cout << "This is not ten" << endl;

 }

 return 0;

}

#include <iostream>

using namespace std;



int main() {

 int n;

 cin >> n;

 (n % 2 == 0) ? cout << "Even" << endl : cout << "Odd" << endl;



 return 0;

}
switch (expression) {

 case value1:

 // code to execute if expression == value1

 break;

 case value2:

 // code to execute if expression == value2

 break;

 // ... more cases

 default:

 // code to execute if expression doesn't match any case

 break;

}
#include <iostream>



using namespace std;



int main() {

 char grade = 'A';



 switch (grade) {

 case 'A':

 cout << "Excellent!" << endl;

 break;

 case 'B':

 cout << "Very good!" << endl;

 break;

 case 'C':

 cout << "Good job!" << endl;

 break;

 default:

 cout << "Invalid grade" << endl;

 }



 return 0;

}
#include <iostream>

#include <algorithm>//এই লাইনটি min এবং max ফাংশন সহ অন্যান্য অ্যালগোরিদম ফাংশন সরবরাহ করে।

using namespace std;



int main() {

 int a, b, c, d;

 cin >> a >> b >> c >> d;



 // পদ্ধতি ১: পৃথকভাবে min ও max খুঁজে বের করা

 int c = min(a, b); // a ও b এর মধ্যে ক্ষুদ্রতম মান খুঁজে 'c' ভেরিয়েবলে রাখুন

 int d = max(a, b); // a ও b এর মধ্যে সর্বোচ্চ মান খুঁজে 'd' ভেরিয়েবলে রাখুন



 cout << c << " " << d << endl;



 // পদ্ধতি ২:সবগুলি মানের মধ্যে min ও max খুঁজে বের করা

 int mn = min({a, b, c, d}); // {a, b, c, d} এর মধ্যে ক্ষুদ্রতম মান খুঁজে 'mn' ভেরিয়েবলে রাখুন

 int mx = max({a, b, c, d}); // {a, b, c, d} এর মধ্যে সর্বোচ্চ মান খুঁজে 'mx' ভেরিয়েবলে রাখুন



 cout << mn << " " << mx << endl;



 return 0;

}
#include <iostream>

#include <utility>

using namespace std;



int main() {

 int a, b;

 cin >> a >> b;

 swap(a, b);

 cout << a << " " << b << endl;

}
#include <iostream>

#include <string.h>

#include <string>

using namespace std;



int main()

{

 char s[100]; // ১০০ সাইজের একটি character array ডিক্লেয়ার করা হয়েছে, যা একটি স্ট্রিং হিসেবে ব্যবহৃত হবে।

 int a; // একটি integer ভেরিয়েবল ডিক্লেয়ার করা হয়েছে।



 cin >> a; // integer ইনপুট নেওয়া হচ্ছে।

 getchar(); // একটি newline character (এন্টার কী) গ্রহণ করা হচ্ছে যাতে পরবর্তী ইনপুটে সমস্যা না হয়।



 cin.getline(s, 100); // স্ট্রিং ইনপুট নেওয়ার জন্য cin.getline ব্যবহার করা হচ্ছে, যা স্ট্রিং s তে সংরক্ষণ করা হবে।



 cout << a << endl; // integer a এর মান আউটপুট করা হচ্ছে।

 cout << s << endl; // স্ট্রিং s এর মান আউটপুট করা হচ্ছে।



 return 0; // প্রোগ্রাম শেষ।

}
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int x = 10;          // একটি ইন্টিজার ভেরিয়েবল ডিক্লেয়ার করে তাতে ১০ রেখে দেওয়া হচ্ছে।
    cout << x << endl;   // ভেরিয়েবলটি প্রিন্ট করা হচ্ছে।
}
#include<bits/stdc++.h>

using namespace std;

int main()

{

 int *x = new int; // ডায়নামিক মেমরিতে একটি ইন্টিজার ভেরিয়েবল ডিক্লেয়ার হলো এবং তার এড্রেস স্টোর করা হচ্ছে p নামক পয়েন্টারে।

 *x = 10; // পয়েন্টারকে ডিরেফারেন্স করে ডায়নামিক মেমরিতে স্টোর থাকা ভেরিয়েবলের মধ্যে ১০ রেখে দেওয়া হচ্ছে।

 cout << *x << endl; // পয়েন্টারকে ডিরেফারেন্স করে ভেরিয়েবলটি প্রিন্ট করা হচ্ছে।

}
#include <bits/stdc++.h>

using namespace std;

int main()

{

 int n;

 cin >> n; // এরে সাইজ ইনপুট নিচ্ছি।

 int *a = new int[n]; // সেই সাইজের ডায়নামিক এরে ডিক্লেয়ার করছি যা হিপ মেমরিতে স্টোর থাকবে।

 for (int i = 0; i < n; i++)

 {

 cin >> a[i]; // নরমাল পদ্ধতিতে এরে ইনপুট নিচ্ছি।

 }

 for (int i = 0; i < n; i++)

 {

 cout << a[i] << endl; // নরমাল পদ্ধতিতে আউটপুট দেখাচ্ছি।

 }

 return 0;

}
#include<bits/stdc++.h>

using namespace std;

int* fun()

{

 int a[5]; // ৫ সাইজের স্ট্যাটিক এরে ডিক্লেয়ার করা হয়েছে।

 for(int i=0;i<5;i++)

 {

 cin >> a[i]; // ইউজার থেকে এরে এলিমেন্ট ইনপুট নেওয়া হচ্ছে।

 }

 return a; // স্ট্যাটিক এরে রিটার্ন করে দেওয়া হচ্ছে।

}

int main()

{

 int *p = fun(); // স্ট্যাটিক এরে রিসিভ করা হচ্ছে পয়েন্টার দিয়ে।

 for(int i=0;i<5;i++)

 {

 cout << p[i] << " "; // সেই পয়েন্টার দিয়ে এরে এলিমেন্ট প্রিন্ট করার চেষ্টা করা হচ্ছে।

 }

}
#include<bits/stdc++.h>

using namespace std;

int* fun()

{

 int* a = new int [5]; // ৫ সাইজের ডায়নামিক এরে ডিক্লেয়ার করা হয়েছে।

 for(int i=0;i<5;i++)

 {

 cin >> a[i]; // ইউজার থেকে এরে এলিমেন্ট ইনপুট নেওয়া হচ্ছে।

 }

 return a; // ডায়নামিক এরে রিটার্ন করে দেওয়া হচ্ছে।

}

int main()

{

 int *p = fun(); // ডায়নামিক এরে রিসিভ করা হচ্ছে পয়েন্টার দিয়ে।

 for(int i=0;i<5;i++)

 {

 cout << p[i] << " "; // সেই পয়েন্টার দিয়ে এরে এলিমেন্ট প্রিন্ট করা হচ্ছে।

 }

}
#include<bits/stdc++.h>

using namespace std;

int main()

{

 int *a = new int[5]; // ৫ সাইজের ডায়নামিক এরে ডিক্লেয়ার করা হয়েছে।

 for(int i=0;i<5;i++)

 {

 cin >> a[i]; // এরে এলিমেন্ট ইনপুট নেওয়া হয়েছে।

 }

 for(int i=0;i<5;i++)

 {

 cout << a[i] << " "; // এরে এলিমেন্ট প্রিন্ট করা হয়েছে।

 }

 cout << endl;

 delete[] a; // ডায়নামিক এরে ডিলিট করে দেওয়া হয়েছে।

 for(int i=0;i<5;i++)

 {

 cout << a[i] << " "; // ডিলিট করার পর এরে এলিমেন্ট প্রিন্ট করা হয়েছে।

 }

}
#include <bits/stdc++.h>

using namespace std;

int main()

{

 int *a = new int[3]; // a এরে আছে ৩ সাইজের।

 int *b = new int[3]; // কপি করে রাখার জন্য আরেকটি b এরে নেওয়া হলো সেইম সাইজের।

 for (int i = 0; i < 3; i++)

 {

 cin >> a[i]; // ইনপুট নিয়ে a এরেতে রাখা হচ্ছে।

 b[i] = a[i]; // কপি করে b এরেতে রাখা হচ্ছে।

 }



 delete[] a; // a ডিলিট করে দেওয়া হলো।



 a = new int[5]; // নতুন করে a এরে ডিক্লেয়ার করা হলো ৫ সাইজের।

 for (int i = 0; i < 3; i++)

 {

 a[i] = b[i]; // b এরে থেকে কপি করে a এরেতে রাখা হচ্ছে।

 }

 delete[] b; // এবার b ডিলিট করে দেওয়া হলো।

 a[3] = 40; // এখন আমাদের কাছে একটিই এরে আছে a এরে, যার সাইজ হচ্ছে ৫। এবং এর প্রথম ৩ ইন্ডেক্সে পূর্বের ৩টি ভেলু স্টোর আছে। এবার শেষের দুটি ইন্ডেক্সে ভেলু রাখা হচ্ছে।

 a[4] = 50;

 for (int i = 0; i < 5; i++)

 cout << a[i] << " "; // a এরে প্রিন্ট করা হচ্ছে।

 return 0;

}
class class_name [ নরমালি ক্যাপিটাল লেটারে লিখা হয়। না লিখলেও কাজ করবে ]
{
public:    [ access_modifier টোটাল ৩ ধরনের হয়ঃ Public, Private, Protected ]
    data_type variable_name;
    data_type variable_name;
    ...........
};
class_name object_name;
object_name.class_variable   [ অবজেক্ট এর ক্লাস ভেরিয়েবলগুলো এক্সেস করতে হলে . (ডট) ব্যাবহার করতে হয় ]
#include <bits/stdc++.h>

using namespace std;

class Student // ক্লাস ক্রিয়েট করা হয়েছে।

{

public: // এক্সেস মডিফায়ার হিসেবে পাবলিক দেওয়া হয়েছে।

 char name[100]; // ক্লাস ভেরিয়েবল ডিক্লেয়ার করা হয়েছে।

 int roll;

 double cgpa;

};

int main()

{

 Student a, b; // Student ক্লাসের অবজেক্ট ক্রিয়েট করা হচ্ছে ২টি।

 cin.getline(a.name, 100); // শুরুতে প্রথম অবজেক্টের নাম ইনপুট নেয়া হচ্ছে। নামের মধ্যে স্পেস থাকতে পারে তাই গেটলাইন দিয়ে ইনপুট নেওয়া হয়েছে।

 cin >> a.roll >> a.cgpa; // তারপর প্রথম অবজেক্টের রোল এবং সিজিপিএ ইনপুট নেওয়া হচ্ছে।

 getchar(); // প্রথম অবজেক্টের রোল এবং সিজিপিএ ইনপুট দেওয়ার পর একটি এন্টার দেওয়া হবে তারপর দ্বিতীয় অবজেক্টের নাম ইনপুট দেওয়া হবে। সেই এন্টারটি ইগনোর করার জন্য getchar() ইউজ করা হয়েছে।

 cin.getline(b.name, 100); // দ্বিতীয় অবজেক্টের নাম ইনপুট নেয়া হচ্ছে।

 cin >> b.roll >> b.cgpa; // তারপর দ্বিতীয় অবজেক্টের রোল এবং সিজিপিএ ইনপুট নেওয়া হচ্ছে।



 cout << a.name << " " << a.roll << " " << a.cgpa << endl; // প্রথম অবজেক্ট এর নাম, রোল, সিজিপিএ প্রিন্ট করা হচ্ছে।

 cout << b.name << " " << b.roll << " " << b.cgpa << endl; // দ্বিতীয় অবজেক্ট এর নাম, রোল, সিজিপিএ প্রিন্ট করা হচ্ছে।

 return 0;

}
#include <bits/stdc++.h>

using namespace std;

class Student

{

public:

 int roll;

 int cls;

 double gpa;

};

int main()

{

 Student rahim; // অবজেক্ট ডিক্লেয়ার করা হয়েছে।

 rahim.roll = 29; // অবজেক্টের ভেলু এসাইন করে দেওয়া হয়েছে।

 rahim.cls = 9;

 rahim.gpa = 5.00;

 Student karim; // আরেকটি অবজেক্ট ডিক্লেয়ার করা হয়েছে।

 karim.roll = 45; // অবজেক্টের ভেলু এসাইন করে দেওয়া হয়েছে।

 karim.cls = 10;

 karim.gpa = 4.33;

 cout << rahim.roll << " " << rahim.cls << " " << rahim.gpa << endl; // প্রথম অবজেক্ট প্রিন্ট করা হয়েছে।

 cout << karim.roll << " " << karim.cls << " " << karim.gpa << endl; // দ্বিতীয় অবজেক্ট প্রিন্ট করা হয়েছে।

 return 0;

}
#include <bits/stdc++.h>

using namespace std;

class Student

{

public:

 int roll;

 int cls;

 double gpa;

 Student(int r, int c, double g) // কন্সট্রাক্টর যা রোল, ক্লাস এবং জিপিএ প্যারামিটার হিসেবে নিচ্ছে। এখানে প্যারামিটারের মধ্যে ভেরিয়েবল এর নাম ক্লাস ভেরিয়েবল এর থেকে আলাদা রাখা হয়েছে।

 {

 roll = r; // অবজেক্টের ভেলু এসাইন করে দেওয়া হচ্ছে।

 cls = c;

 gpa = g;

 }

};

int main()

{

 Student rahim(29, 9, 5.00); // অবজেক্ট ক্রিয়েট করা হলো এবং কন্সট্রাক্টর কল করে ভেলু পাস করে দেওয়া হলো।

 Student karim(45, 10, 4.33); // দ্বিতীয় অবজেক্ট ক্রিয়েট করা হলো এবং কন্সট্রাক্টর কল করে ভেলু পাস করে দেওয়া হলো।

 cout << rahim.roll << " " << rahim.cls << " " << rahim.gpa << endl; // প্রথম অবজেক্ট প্রিন্ট করা হয়েছে।

 cout << karim.roll << " " << karim.cls << " " << karim.gpa << endl; // দ্বিতীয় অবজেক্ট প্রিন্ট করা হয়েছে।

 return 0;

}
class Student

{

public:

 int roll;

 int cls;

 double gpa;

 Student(int roll, int cls, double gpa)

 {

 roll = roll; // তাহলে কম্পাইলার বুঝতে পারবে না এখানে roll বলতে ক্লাস ভেরিয়েবল কে বুঝানো হচ্ছে নাকি কন্সট্রাক্টর এর ভেরিয়েবলকে বুঝানো হচ্ছে।

 cls = cls;

 gpa = gpa;

 }

};
#include <bits/stdc++.h>

using namespace std;

class Student

{

public:

 int roll;

 int cls;

 double gpa;

 Student(int roll, int cls, double gpa)

 {

 this->roll = roll; // দিস কি-ওয়ার্ড দিয়ে ক্লাস ভেরিয়েবল roll এর মধ্যে কন্সট্রাক্টর ভেরিয়েবল roll কে রেখে দেওয়া হচ্ছে।

 this->cls = cls;

 this->gpa = gpa;

 }

};

int main()

{

 Student rahim(29, 9, 5.);

 Student karim(45, 10, 4.33);

 cout << rahim.roll << " " << rahim.cls << " " << rahim.gpa << endl;

 cout << karim.roll << " " << karim.cls << " " << karim.gpa << endl;

 return 0;

}
#include <bits/stdc++.h>

using namespace std;

class Student // ক্লাস ক্রিয়েট করা হলো

{

public:

 int roll;

 int cls;

 double gpa;

 Student(int roll, int cls, double gpa) // কন্সট্রাক্টর ডিক্লেয়ার করা হয়েছে।

 {

 this->roll = roll;

 this->cls = cls;

 this->gpa = gpa;

 }

};

Student fun() // ফাংশন ডিক্লেয়ার করা হয়েছে যা Student ক্লাসের অবজেক্ট রিটার্ন করবে। তাই এই ফাংশনের রিটার্ন টাইপ Student

{

 Student rahim(342, 5, 4.99); // কন্সট্রাক্টর কল করে অবজেক্ট ডিক্লেয়ার করা হয়েছে।

 return rahim; // নরমাল int ভেরিয়েবল এর মতো অবজেক্ট রিটার্ন করা হয়েছে।

}

int main()

{

 Student ans = fun(); // ফাংশন কল করা হয়েছে এবং ফাংশন থেকে রিটার্ন আসা অবজেক্টটি স্টোর রাখার জন্য আরেকটি Student ক্লাসের অবজেক্ট নেওয়া হয়েছে। ফাংশন রিটার্ন হওয়ার পর ফাংশনে থাকা অবজেক্ট ডিলিট হয়ে যাবে যেহেতু এটি ডায়নামিক অবজেক্ট নয়।

 cout << ans.roll << " " << ans.cls << " " << ans.gpa << endl; // অবজেক্ট এর ভেলু প্রিন্ট করা হয়েছে।

 return 0;

}
#include <bits/stdc++.h>

using namespace std;

class Student

{

public:

 int roll;

 int cls;

 double gpa;

 Student(int roll, int cls, double gpa)

 {

 this->roll = roll;

 this->cls = cls;

 this->gpa = gpa;

 }

};

Student *fun() // এবার ফাংশনটি একটি পয়েন্টার রিটার্ন করবে, পয়েন্টার এর টাইপ Student* তাই ফাংশনের রিটার্ন টাইপও Student*

{

 Student rahim(342, 5, 4.99); // কন্সট্রাক্টর কল করে অবজেক্ট ডিক্লেয়ার করা হয়েছে।

 Student *p = &rahim; // একটি পয়েন্টার নিয়ে তাতে অবজেক্ট এর এড্রেস রেখে দেওয়া হয়েছে। যেহেতু পয়েন্টার একটি Student ক্লাসের অবজেক্টকে পয়েন্ট করছে তাই পয়েন্টার এর ডাটা টাইপ হচ্ছে Student*

 return p; // পয়েন্টার রিটার্ন করা হচ্ছে।

}

int main()

{

 Student *ans = fun(); // ফাংশন কল করে ফাংশন থেকে রিটার্ন আসা পয়েন্টার আরেকটি পয়েন্টারে স্টোর করে রাখা হচ্ছে।

 cout << ans->roll << " " << ans->cls << " " << ans->gpa << endl; // সেই পয়েন্টার কে ডিরেফারেন্স করে ( এক্ষেত্রে শর্টকাটে এরো সাইন ব্যাবহার করা হয়েছে ) তার ভেলু প্রিন্ট করা হচ্ছে।

 return 0;

}
#include <bits/stdc++.h>

using namespace std;

class Student

{

public:

 int roll;

 int cls;

 double gpa;

 Student(int roll, int cls, double gpa)

 {

 this->roll = roll;

 this->cls = cls;

 this->gpa = gpa;

 }

};

Student *fun() // ফাংশনটি একটি পয়েন্টার রিটার্ন করবে, পয়েন্টার এর টাইপ Student* তাই ফাংশনের রিটার্ন টাইপও Student*

{

 Student* rahim = new Student(342, 5, 4.99); // new কি-ওয়ার্ড ব্যাবহার করে Student টাইপের একটি ডায়নামিক অবজেক্ট ক্রিয়েট করা হয়েছে। ডায়নামিক অবজেক্ট পয়েন্টারে স্টোর রাখার জন্য একটি পয়েন্টার নেওয়া হয়েছে rahim নামের।

 return rahim; // পয়েন্টার রিটার্ন করা হচ্ছে, যা পয়েন্ট করছে একটি ডায়নামিক অবজেক্টকে। তাই ফাংশন থেকে রিটার্ন হওয়ার পরও এই পয়েন্টার দিয়ে ডায়নামিক অবজেক্টকে এক্সেস করা যাবে।

}

int main()

{

 Student *ans = fun(); // ফাংশন কল করা হয়েছে এবং ফাংশন থেকে রিটার্ন আসা অবজেক্ট এর পয়েন্টারটি স্টোর রাখার জন্য আরেকটি Student* টাইপের পয়েন্টার নেওয়া হয়েছে।

 cout << ans->roll << " " << ans->cls << " " << ans->gpa << endl; // ডায়নামিক অবজেক্ট প্রিন্ট করা হচ্ছে।

 delete ans; // প্রিন্ট করার পর ডায়নামিক অবজেক্ট ডিলিট করে দেওয়া যেতে পারে।

 return 0;

}
sort( starting_pointer, ending_pointer);

#include <bits/stdc++.h>

using namespace std;

int main()

{

 int n;

 cin >> n; // সাইজ ইনপুট নেওয়া হচ্ছে।

 int a[n]; // সেই সাইজের এরে ডিক্লেয়ার করা হচ্ছে।

 for (int i = 0; i < n; i++)

 {

 cin >> a[i]; // এরে ইনপুট নেওয়া হচ্ছে।

 }

 sort(a, a + n); // সর্ট ফাংশনের মধ্যে স্টারটিং পয়েন্টার হিসেবে এরের প্রথম ইন্ডেক্স এবং এন্ডিং পয়েন্টার হিসেবে এরের সাইজ দিয়ে দেওয়া হচ্ছে। তাহলে ০ ইনডেক্স থেকে সাইজ-১ ইন্ডেক্স পর্যন্ত সর্ট হবে অর্থাৎ সম্পূর্ণ এরেটি সর্ট হবে। আমরা যদি a+3 লিখতাম তাহলে ০ ইন্ডেক্স থেকে ২ ইনডেক্স পর্যন্ত সর্ট হতো।

 for (int i = 0; i < n; i++)

 {

 cout << a[i] << " "; // এরে প্রিন্ট করা হচ্ছে।

 }

 return 0;

}
#include <bits/stdc++.h>

using namespace std;

int main()

{

 int n;

 cin >> n;

 int a[n];

 for (int i = 0; i < n; i++)

 {

 cin >> a[i];

 }

 sort(a, a + n, greater<int>()); // সর্ট ফাংশনের মধ্যে স্টারটিং পয়েন্টার হিসেবে এরের প্রথম ইন্ডেক্স এবং এন্ডিং পয়েন্টার হিসেবে এরের সাইজ দিয়ে দেওয়া হচ্ছে। বড় থেকে ছোট অর্ডারে সর্ট করতে চাই তাই greater ফাংশনকে কল করা হয়েছে তার মধ্যে এরের ডাটা টাইপ int দিয়ে দেওয়া হয়েছে।

 for (int i = 0; i < n; i++)

 {

 cout << a[i] << " ";

 }

 return 0;

}
#include <iostream>

#include <string>



using namespace std;



int main() {

 // C-স্টাইল স্ট্রিং (C-Style String)

 char s1[] = "Hello";

 cout << s1 << endl; // Output: Hello



 // C++ স্ট্রিং (C++ String)

 string s2 = "World";

 cout << s2 << endl; // Output: World



 // C++ স্ট্রিং অপারেশন (C++ String Operations)

 string s3 = s1 + " " + s2;

 cout << s3 << endl; // Output: Hello World



 return 0;

}
#include <iostream>

#include <string>



int main() {

 std::string s = "Hello, World!";



 // s.size() উদাহরণ

 std::cout << "স্ট্রিংয়ের সাইজ: " << s.size() << std::endl;

 // ব্যাখ্যা: এখানে s.size() ফাংশনটি স্ট্রিংয়ের দৈর্ঘ্য বা সাইজ রিটার্ন করবে, যা "Hello, World!" এর ক্ষেত্রে 13।



 // s.max_size() উদাহরণ

 std::cout << "স্ট্রিংয়ের সর্বোচ্চ সাইজ: " << s.max_size() << std::endl;

 // ব্যাখ্যা: s.max_size() ফাংশনটি স্ট্রিং অবজেক্টের সর্বোচ্চ সাইজ রিটার্ন করবে, যা স্ট্রিং অবজেক্ট ধারণ করতে পারে।



 // s.capacity() উদাহরণ

 std::cout << "স্ট্রিংয়ের ক্যাপাসিটি: " << s.capacity() << std::endl;

 // ব্যাখ্যা: s.capacity() ফাংশনটি স্ট্রিংয়ের বর্তমান ক্যাপাসিটি রিটার্ন করবে, অর্থাৎ স্ট্রিং অবজেক্টে ডেটা রাখার জন্য বর্তমানে কতটুকু স্থান রয়েছে।



 // s.clear() উদাহরণ

 s.clear();

 std::cout << "স্ট্রিং ক্লিয়ার করার পর সাইজ: " << s.size() << std::endl;

 // ব্যাখ্যা: s.clear() ফাংশনটি স্ট্রিংটি খালি করে দেবে, অর্থাৎ স্ট্রিংয়ের কন্টেন্ট মুছে ফেলবে।



 // s.empty() উদাহরণ

 std::cout << "স্ট্রিং কি খালি?: " << (s.empty() ? "হ্যাঁ" : "না") << std::endl;

 // ব্যাখ্যা: s.empty() ফাংশনটি চেক করবে স্ট্রিংটি খালি কিনা। যদি খালি হয় তবে true রিটার্ন করবে, না হলে false।



 // s.resize() উদাহরণ

 s.resize(10);

 std::cout << "স্ট্রিং রিসাইজ করার পর সাইজ: " << s.size() << std::endl;

 // ব্যাখ্যা: s.resize(10) ফাংশনটি স্ট্রিংটির সাইজ পরিবর্তন করে 10 করে দেবে। যদি বর্তমান সাইজ 10 এর চেয়ে ছোট হয় তবে নতুন সাইজ অনুযায়ী স্ট্রিং বড় হবে এবং অতিরিক্ত জায়গা null character দ্বারা পূর্ণ হবে।



 return 0;

}
#include <iostream>

#include <string>



int main() {

 std::string s = "Hello, World!";



 // S[i] উদাহরণ

 std::cout << "স্ট্রিংয়ের ৭ম ইন্ডেক্সের উপাদান: " << s[7] << std::endl;

 // ব্যাখ্যা: এখানে s[7] স্ট্রিংয়ের ৭ম ইন্ডেক্সের উপাদান অ্যাক্সেস করবে, যা 'W'।



 // s.at(i) উদাহরণ

 std::cout << "স্ট্রিংয়ের ৪র্থ ইন্ডেক্সের উপাদান: " << s.at(4) << std::endl;

 // ব্যাখ্যা: s.at(4) স্ট্রিংয়ের ৪র্থ ইন্ডেক্সের উপাদান অ্যাক্সেস করবে, যা 'o'।



 // s.back() উদাহরণ

 std::cout << "স্ট্রিংয়ের শেষ উপাদান: " << s.back() << std::endl;

 // ব্যাখ্যা: s.back() স্ট্রিংয়ের শেষ উপাদান অ্যাক্সেস করবে, যা '!'।



 // s.front() উদাহরণ

 std::cout << "স্ট্রিংয়ের প্রথম উপাদান: " << s.front() << std::endl;

 // ব্যাখ্যা: s.front() স্ট্রিংয়ের প্রথম উপাদান অ্যাক্সেস করবে, যা 'H'।



 return 0;

}
#include <iostream>

#include <string>



int main() {

 std::string s = "Hello, World!";

 std::string t = " C++";



 // s+= উদাহরণ

 s += t;

 std::cout << "s+= t এর পর: " << s << std::endl;

 // ব্যাখ্যা: s += t এর মাধ্যমে s এর শেষে t যোগ করা হয়। ফলাফল "Hello, World! C++"।



 // s.append() উদাহরণ

 s.append(" Programming");

 std::cout << "s.append() এর পর: " << s << std::endl;

 // ব্যাখ্যা: s.append(" Programming") এর মাধ্যমে s এর শেষে " Programming" যোগ করা হয়। ফলাফল "Hello, World! C++ Programming"।



 // s.push_back() উদাহরণ

 s.push_back('!');

 std::cout << "s.push_back() এর পর: " << s << std::endl;

 // ব্যাখ্যা: s.push_back('!') এর মাধ্যমে s এর শেষে '!' যোগ করা হয়। ফলাফল "Hello, World! C++ Programming!"।



 // s.pop_back() উদাহরণ

 s.pop_back();

 std::cout << "s.pop_back() এর পর: " << s << std::endl;

 // ব্যাখ্যা: s.pop_back() এর মাধ্যমে s এর শেষের ক্যারেক্টারটি মুছে ফেলা হয়। ফলাফল "Hello, World! C++ Programming"।



 // s= উদাহরণ

 s = "New String";

 std::cout << "s= এর পর: " << s << std::endl;

 // ব্যাখ্যা: s = "New String" এর মাধ্যমে s এ নতুন স্ট্রিং "New String" এ অ্যাসাইন করা হয়।



 // s.assign() উদাহরণ

 s.assign("Assigned String");

 std::cout << "s.assign() এর পর: " << s << std::endl;

 // ব্যাখ্যা: s.assign("Assigned String") এর মাধ্যমে s কে "Assigned String" এ অ্যাসাইন করা হয়।



 // s.erase() উদাহরণ

 s.erase(8, 6);

 std::cout << "s.erase() এর পর: " << s << std::endl;

 // ব্যাখ্যা: s.erase(8, 6) এর মাধ্যমে s এর ৮ম ইন্ডেক্স থেকে শুরু করে ৬টি ক্যারেক্টার মুছে ফেলা হয়। ফলাফল "Assignedg"।



 // s.replace() উদাহরণ

 s.replace(0, 7, "Replaced");

 std::cout << "s.replace() এর পর: " << s << std::endl;

 // ব্যাখ্যা: s.replace(0, 7, "Replaced") এর মাধ্যমে s এর ০ম ইন্ডেক্স থেকে ৭টি ক্যারেক্টার "Replaced" দিয়ে পরিবর্তন করা হয়। ফলাফল "Replaceddg"।



 // s.insert() উদাহরণ

 s.insert(8, " String");

 std::cout << "s.insert() এর পর: " << s << std::endl;

 // ব্যাখ্যা: s.insert(8, " String") এর মাধ্যমে s এর ৮ম ইন্ডেক্সে " String" যোগ করা হয়। ফলাফল "Replaced Stringdg"।



 return 0;

}
#include<bits/stdc++.h>

using namespace std;



int main() {

 string s;

 cin >> s;



 // for(int i=0;i<s.size();i++)

 // {

 // cout<<s[i]<<endl;

 // }

 // cout<<*s.begin()<<endl;

 // cout<<*(s.end()-1)<<endl;



 for(auto it = s.begin(); it < s.end(); it++) {

 cout << *it << endl;

 }



 return 0;

}
#include<bits/stdc++.h>

using namespace std;



int main() {

 string s;

 getline(cin, s);

 cout << s << endl;

 return 0;

}
#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main()
{
    string s = "Hello world!";

    // 1st way: স্ট্রিং সরাসরি Constructor দিয়ে stringstream তৈরি
    stringstream ss(s);

    // 2nd way: স্ট্রিং "<<" অপারেটর দিয়ে stringstream তৈরি
    // stringstream ss;
    // ss << s;

    string word;

    ss >> word;  // প্রথম শব্দটা পড়া

    cout << word << endl;  // প্রিন্ট করা

    return 0;
}
#include <iostream>
#include <sstream>
#include <string>
using namespace std;

int main() {
    string s = "C++ is fun";

    // stringstream-এর মধ্যে সরাসরি স্ট্রিং ইনপুট দেওয়া
    stringstream ss(s);

    string word;
    while (ss >> word) {
        cout << word << endl;
    }

    return 0;
}
#include <iostream>
#include <sstream>
#include <string>
using namespace std;

int main() {
    string s = "Learning stringstream in C++";

    stringstream ss;
    ss << s; // এখানে ইনপুট দেওয়া হয়েছে

    string word;
    while (ss >> word) {
        cout << word << endl;
    }

    return 0;
}
#include<bits/stdc++.h>

using namespace std;

int main()

{

 // string s="hello world"; // আমরা নরমালি এভাবে এসাইন করি স্ট্রিং।

 string s("hello world"); // স্ট্রিং ক্লাসকে কল করে কন্সট্রাক্টরকে একটি স্ট্রিং দিয়ে দিচ্ছি। কন্সট্রাক্টর সেটি স্ট্রিং s এর মধ্যে এসাইন করে দিচ্ছে।

 cout<<s<<endl;

 return 0;

}
#include<bits/stdc++.h>

using namespace std;

int main()

{

 string s("hello world",7); // স্ট্রিং ক্লাসকে কল করে কন্সট্রাক্টরকে একটি স্ট্রিং এবং একটি নাম্বার 7 দিয়ে দিচ্ছি। কন্সট্রাক্টর সেই স্ট্রিং এর প্রথম 7টি ক্যারেক্টার স্ট্রিং s মধ্যে এসাইন করে দিচ্ছে।

 cout<<s<<endl; // প্রিন্ট করলে দেখতে পাব প্রথম 7টি ক্যারেক্টার স্ট্রিং এর মধ্যে আছে।

 return 0;

}
#include<bits/stdc++.h>

using namespace std;

int main()

{

 string a="hello world"; // একটি স্ট্রিং ভেরিয়েবল নেওয়া হয়েছে।

 string s(a,4); // স্ট্রিং ক্লাসকে কল করে কন্সট্রাক্টরকে একটি স্ট্রিং ভেরিয়েবল a এবং একটি নাম্বার 4 দিয়ে দিচ্ছি। কন্সট্রাক্টর সেই স্ট্রিং a এর প্রথম 4টি ক্যারেক্টার বাদ দিয়ে বাকি অংশটুকু স্ট্রিং s মধ্যে এসাইন করে দিচ্ছে।

 cout<<s<<endl; // প্রিন্ট করলে দেখতে পাব প্রথম 4টি ক্যারেক্টার বাদে বাকি অংশটুকু স্ট্রিং এর মধ্যে আছে।

 return 0;

}
#include<bits/stdc++.h>

using namespace std;

int main()

{

 string s(26,'A'); // স্ট্রিং ক্লাসকে কল করে কন্সট্রাক্টরকে একটি নাম্বার 26 এবং একটি ক্যারেক্টার A দিয়ে দিচ্ছি। কন্সট্রাক্টর সেই স্ট্রিং s এর মধ্যে 26টি A এসাইন করে দিচ্ছে।

 cout<<s<<endl; // প্রিন্ট করলে দেখতে পাব 26টি A স্ট্রিং এর মধ্যে আছে।

 return 0;

}
#include<bits/stdc++.h>

using namespace std;

int main()

{

 string s;

 cin>>s; // স্ট্রিং ইনপুট নেওয়া হচ্ছে।

 sort(s.begin(),s.end()); // বিল্ট-ইন সর্ট ফাংশন ব্যাবহার করে স্ট্রিং সর্ট করা হচ্ছে। এক্ষেত্রে স্টার্ট পয়েন্টার হিসেবে স্ট্রিং ক্লাসের বিল্ট-ইন begin() এবং এন্ড পয়েন্টার হিসেবে end() ফাংশন ব্যাবহার করা হয়েছে।

 cout<<s<<endl; // সর্টেড স্ট্রিং প্রিন্ট করা হচ্ছে।

 return 0;

}
#include<bits/stdc++.h>

using namespace std;

int main()

{

 string s;

 cin>>s;

 // for(int i=0;i<s.size();i++) // নরমালি আমরা এভাবে লুপ চালাতাম। এটি ইন্ডেক্স বেসড লুপ। এখানে আমরা ইন্ডেক্স এর উপর লুপ চালিয়ে তারপর সেই ইনডেক্সে থাকা ভেলু প্রিন্ট করে দেই।

 // {

 // cout<<s[i]<<endl;

 // }

 for(char c:s) // শর্টকাটে রেঞ্জ বেসড ফর লুপ চালানো হয়েছে। এই লুপ প্রতিবার স্ট্রিং s থেকে একটি করে ক্যারেক্টার c বের করে নিয়ে আসবে।

 {

 cout<<c<<endl; // তারপর সেই ক্যারেক্টার c কে প্রিন্ট করে দেওয়া হচ্ছে।

 }

 return 0;

}
#include<bits/stdc++.h>

using namespace std;

int main()

{

 string s;

 getline(cin,s);

 stringstream ss;

 ss<<s;

 string word;

 while(ss >> word)

 {

 cout << word << endl;

 }



 return 0;

}
#include<bits/stdc++.h>

using namespace std;

void print(string s) // ফাংশনের প্যারামিটার হিসেবে স্ট্রিংটি নেওয়া হচ্ছে।

{

 s="world"; // স্ট্রিং এর ভেলু চেঞ্জ করে দেওয়া হচ্ছে।

}

int main()

{

 string s="hello"; // একটি স্ট্রিং ডিক্লেয়ার করে তার মধ্যে hello রেখে দেওয়া হচ্ছে।

 print(s); // ফাংশন কল করে তার মধ্যে স্ট্রিংটি দিয়ে দেওয়া হচ্ছে।

 cout<<s<<endl; // স্ট্রিং প্রিন্ট করা হচ্ছে।

 return 0;

}
#include<bits/stdc++.h>

using namespace std;

void print(string & s) // ফাংশনের প্যারামিটার হিসেবে স্ট্রিংটি নেওয়া হচ্ছে কিন্তু রেফারেন্স হিসেবে।

{

 s="world";

}

int main()

{

 string s="hello";

 print(s);

 cout<<s<<endl;

 return 0;

}
#include<bits/stdc++.h>

using namespace std;

void print(stringstream& ss) // প্যারামিটারে আসা স্ট্রিংটি রিসিভ করা হচ্ছে স্ট্রিংস্ট্রিম এবং রেফারেন্স দিয়ে।

{

 string word;

 if(ss>>word) // প্রতিবার একটি করে ওয়ার্ড নেওয়া হচ্ছে স্ট্রিংস্ট্রিম থেকে।

 {

 cout<<word<<endl; // ওয়ার্ডটি প্রিন্ট করা হচ্ছে।

 print(ss); // রিকারশন ফাংশনকে কল করা হচ্ছে।

 }

}

int main()

{

 string s;

 getline(cin,s); // স্ট্রিং ইনপুট নেওয়া হচ্ছে।

 stringstream ss(s); // স্ট্রিংস্ট্রিম এর মধ্যে স্ট্রিংটি দিয়ে দেওয়া হচ্ছে।

 print(ss); // ফাংশন কল করে স্ট্রিংটি দিয়ে দেওয়া হচ্ছে।

 return 0;

}
#include<bits/stdc++.h>

using namespace std;

void print(stringstream& ss)

{

 string word;

 if(ss>>word)

 {

 print(ss); // আমরা আগে রিকারশনকে কল করছি।

 cout<<word<<endl; // তারপর প্রিন্ট করছি।

 }

}

int main()

{

 string s;

 getline(cin,s);

 stringstream ss(s);

 print(ss);

 return 0;

}
#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    string s;
    cin >> s; // ব্যবহারকারীর কাছ থেকে একটি স্ট্রিং ইনপুট নেওয়া হচ্ছে, যেমনঃ Hello

    reverse(s.begin(), s.end()); // এটি `s` স্ট্রিংয়ের শুরু থেকে শেষ পর্যন্ত প্রতিটি ক্যারেক্টারকে উল্টে দেয়

    cout << s << endl;
    return 0;
}
#include<bits/stdc++.h>

using namespace std;

class Person

{

 public:

 string name; // এবার আর আমাদের ক্যারেক্টার এরে নেওয়ার প্রয়োজন নেই আমরা স্ট্রিং নিয়ে নিব।

 int age;

 Person(string nm,int ag)

 {

 name=nm;

 age=ag;

 }

};

int main()

{

 Person rakib("Rakib Ahsan",24); // যেহেতু আমরা স্ট্রিং ডাটা টাইপ নিয়েছি তাই সরাসরি স্ট্রিং এ ভেলু এসাইন করে দেওয়া যাবে। আলাদাভাবে কপি করে বসাতে হবে না।

 cout<<rakib.name<< " " << rakib.age << endl;

 return 0;

}
#include<bits/stdc++.h>

using namespace std;

class Person

{

 public:

 string name;

 int age;

 Person(string nm,int ag)

 {

 name=nm;

 age=ag;

 }

 void print() // ক্লাসের ভেতর একটি ফাংশন নেওয়া হয়েছে।

 {

 cout<<name<< " " <<age<<endl; // ফাংশনের ভেতর অবজেক্টের নাম এবং বয়স প্রিন্ট করে দেওয়া হচ্ছে।

 }

};

int main()

{

 Person rakib("Rakib Ahsan",24); // অবজেক্ট ডিক্লেয়ার করা হচ্ছে।

 rakib.print(); // অবজেক্টকে ডট দিয়ে যেভাবে ভেরিয়েবল পাওয়া যেত ঠিক তেমনি ফাংশনও পাওয়া যায়। যেহেতু এটি একটি ফাংশন তাই এটিকে কল করতে হয় () দিয়ে। কল করার পর এটি নরমাল ফাংশন এর মতোই কাজ করে।

 return 0;

}
#include<bits/stdc++.h>

using namespace std;

class Person

{

 public:

 string name;

 int age;

 Person(string name, int age)

 {

 this->name=name; // ক্লাস ভেরিয়েবল এবং কন্সট্রাক্টর এর প্যারামিটার এর ভেরিয়েবল সেইম তাই this কি-ওয়ার্ড ব্যাবহার করা হচ্ছে।

 this->age=age;

 }

};

int main()

{

 Person rakib("Rakib Ahsan",24);

 cout<<rakib.name<< " " << rakib.age << endl;

 return 0;

}

#include<bits/stdc++.h>

using namespace std;

class Person

{

 public:

 string name;

 int age;

 Person(string name,int age)

 {

 this->name=name;

 this->age=age;

 }

};

int main()

{

 Person* rakib=new Person("Rakib Ahsan",25); // দুটি ডায়নামিক অবজেক্ট ডিক্লেয়ার করা হয়েছে rakib এবং sakib নামে।

 Person* sakib=new Person("Sakib Ahamed",23);



 rakib=sakib; // rakib এর মধ্যে sakib কে কপি করে রেখে দেওয়া হচ্ছে।



 cout<<rakib->name<<" "<<rakib->age<<endl; // তারপর রাকিব এর নাম এবং বয়স প্রিন্ট করা হচ্ছে।

 return 0;

}
#include<bits/stdc++.h>

using namespace std;

class Person

{

 public:

 string name;

 int age;

 Person(string name,int age)

 {

 this->name=name;

 this->age=age;

 }

};

int main()

{

 Person* rakib=new Person("Rakib Ahsan",25); // দুটি ডায়নামিক অবজেক্ট ডিক্লেয়ার করা হয়েছে rakib এবং sakib নামে।

 Person* sakib=new Person("Sakib Ahamed",23);



 rakib=sakib; // rakib এর মধ্যে sakib কে কপি করে রেখে দেওয়া হচ্ছে।

 delete sakib; // sakib কে ডিলিট করে দেওয়া হচ্ছে।

 cout<<rakib->name<<" "<<rakib->age<<endl;

 return 0;

}
#include<bits/stdc++.h>

using namespace std;

class Person

{

 public:

 string name;

 int age;

 Person(string name,int age)

 {

 this->name=name;

 this->age=age;

 }

};

int main()

{

 Person* rakib=new Person("Rakib Ahsan",25); // দুটি ডায়নামিক অবজেক্ট ডিক্লেয়ার করা হয়েছে rakib এবং sakib নামে।

 Person* sakib=new Person("Sakib Ahamed",23);



 rakib->name=sakib->name; // সাকিব অবজেক্ট এর নাম রাকিব অবজেক্ট এর নামে রেখে দেওয়া হচ্ছে।

 rakib->age=sakib->age; // সাকিব অবজেক্ট এর বয়স রাকিব অবজেক্ট এর বয়সে রেখে দেওয়া হচ্ছে।



 delete sakib; // sakib কে ডিলিট করে দেওয়া হচ্ছে।

 cout<<rakib->name<<" "<<rakib->age<<endl;

 return 0;

}
#include<bits/stdc++.h>

using namespace std;

class Person

{

 public:

 string name;

 int age;

 Person(string name,int age)

 {

 this->name=name;

 this->age=age;

 }

};

int main()

{

 Person* rakib=new Person("Rakib Ahsan",25);

 Person* sakib=new Person("Sakib Ahamed",23);



 *rakib=*sakib; // একটি একটি ভেরিয়েবল কপি করার শর্টকাট

 delete sakib;



 cout<<rakib->name<<" "<<rakib->age<<endl;

 return 0;

}
#include <bits/stdc++.h>

using namespace std;

class Student // স্টুডেন্ট এর নাম, রোল এবং মার্ক্স নিয়ে একটি ক্লাস ডিক্লেয়ার করা হয়েছে।

{

public:

 string name;

 int roll;

 int marks;

};

int main()

{

 int n;

 cin >> n; // এরে সাইজ ইনপুট নেওয়া হচ্ছে।

 Student a[n]; // সেই সাইজের এরে ডিক্লেয়ার করা হচ্ছে যার ডাটা টাইপ হচ্ছে Student। কারন আমরা Student ক্লাসের অবজেক্টের এরে তৈরি করছি।

 for (int i = 0; i < n; i++) // লুপ চালিয়ে প্রতিটি অবজেক্টের জন্য নাম, রোল এবং মার্ক্স ইনপুট নেওয়া হচ্ছে।

 {

 cin >> a[i].name >> a[i].roll >> a[i].marks;

 }

 for (int i = 0; i < n; i++) // লুপ চালিয়ে প্রতিটি অবজেক্টের নাম, রোল এবং মার্ক্স প্রিন্ট করা হচ্ছে।

 {

 cout << a[i].name << " " << a[i].roll << " " << a[i].marks << endl;

 }

 return 0;

}
#include <bits/stdc++.h>

using namespace std;

class Student

{

public:

 string name;

 int roll;

 int marks;

};

int main()

{

 int n;

 cin >> n; // এরে সাইজ ইনপুট নিচ্ছি।

 Student a[n]; // ইনপুট নেওয়া সাইজের এরে ডিক্লেয়ার করা হচ্ছে।

 for (int i = 0; i < n; i++) // অবজেক্ট ইনপুট নেওয়া হচ্ছে।

 {

 cin >> a[i].name >> a[i].roll >> a[i].marks;

 }

 Student mn; // মিনিমাম অবজেক্টটি বের করে স্টোর করার জন্য একটি অবজেক্ট নেওয়া হয়েছে।

 mn.marks = INT_MAX; // যেহেতু আমরা মার্ক্স দেখে মিনিমাম বের করব তাই এই অবজেক্ট এর মার্ক্স শুরুতে INT_MAX দিয়ে ইনিশিয়ালাইজ করা হয়েছে।



 for (int i = 0; i < n; i++) // তারপর নরমালি আমরা এরে থেকে মিনিমাম বের করার জন্য যেভাবে লুপ চালাতাম সেভাবে লুপ চালিয়ে এরের শুরু থেকে শেষ পর্যন্ত সবগুলো অবজেক্ট এর কাছে যাওয়া হচ্ছে।

 {

 if (a[i].marks < mn.marks) // অবজেক্টের মার্ক্স এর সাথে আমাদের আন্সার অবজেক্ট এর মার্ক্স কম্পেয়ার করে দেখা হচ্ছে। যদি অবজেক্টের মার্ক্স কম হয় তাহলে আমাদের আন্সার অবজেক্ট অর্থাৎ মিনিমাম অবজেক্ট আপডেট করা হচ্ছে।

 {

 mn = a[i]; // আন্সার অবজেক্ট অর্থাৎ মিনিমাম অবজেক্ট এর মধ্যে লুপের অবজেক্টকে রেখে দেওয়া হচ্ছে কারন এই অবজেক্ট এর মার্ক্স আমাদের মিনিমাম অবজেক্ট থেকে কম। এভাবে লুপ শেষে সবচেয়ে কম মার্ক্স এর অবজেক্টটি অর্থাৎ স্টুডেন্টটির ডাটা স্টোর থাকবে mn অবজেক্টটিতে।

 }

 }

 cout << mn.name << " " << mn.roll << " " << mn.marks << endl; // মিনিমাম অবজেক্ট প্রিন্ট করা হচ্ছে।

 return 0;

}
#include <bits/stdc++.h>

using namespace std;

class Student

{

public:

 string name;

 int roll;

 int marks;

};

int main()

{

 int n;

 cin >> n;

 Student a[n];

 for (int i = 0; i < n; i++)

 {

 cin >> a[i].name >> a[i].roll >> a[i].marks;

 }

 Student mx; // ম্যাক্সিমাম অবজেক্টটি বের করে স্টোর করার জন্য একটি অবজেক্ট নেওয়া হয়েছে।

 mx.marks = INT_MIN; // যেহেতু আমরা মার্ক্স দেখে ম্যাক্সিমাম বের করব তাই এই অবজেক্ট এর মার্ক্স শুরুতে INT_MIN দিয়ে ইনিশিয়ালাইজ করা হয়েছে।



 for (int i = 0; i < n; i++) // তারপর নরমালি আমরা এরে থেকে মিনিমাম বের করার জন্য যেভাবে লুপ চালাতাম সেভাবে লুপ চালিয়ে এরের শুরু থেকে শেষ পর্যন্ত সবগুলো অবজেক্ট এর কাছে যাওয়া হচ্ছে।

 {

 if (a[i].marks > mx.marks) // অবজেক্টের মার্ক্স এর সাথে আমাদের আন্সার অবজেক্ট এর মার্ক্স কম্পেয়ার করে দেখা হচ্ছে। যদি অবজেক্টের মার্ক্স বেশি হয় তাহলে এটিই আমাদের ম্যাক্সিমাম অবজেক্ট। তাই ম্যাক্সিমাম অবজেক্ট আপডেট করা হচ্ছে।

 {

 mx = a[i]; // ম্যাক্সিমাম অবজেক্ট আপডেট করা হচ্ছে।

 }

 }

 cout << mx.name << " " << mx.roll << " " << mx.marks << endl; // ম্যাক্সিমাম অবজেক্ট প্রিন্ট করা হচ্ছে।

 return 0;

}
for (int i = 0; i < n - 1; i++)

 {

 for (int j = i + 1; j < n; j++)

 {

 if (a[i] > a[j])

 {

 swap(a[i], a[j]);

 }

 }

 }
#include <bits/stdc++.h>

using namespace std;

class Student

{

public:

 string name;

 int roll;

 int marks;

};

int main()

{

 int n;

 cin >> n;

 Student a[n];

 for (int i = 0; i < n; i++)

 {

 cin >> a[i].name >> a[i].roll >> a[i].marks; // এরে এলিমেন্ট ইনপুট নেওয়া হচ্ছে।

 }

 for (int i = 0; i < n - 1; i++)

 {

 for (int j = i + 1; j < n; j++)

 {

 if (a[i].marks > a[j].marks) // যদি বাম পাশের অবজেক্টের মার্ক্স ডান পাশের অবজেক্টের মার্ক্স এর থেকে বড় হয়ে যায়, তাহলে আমাদের সোয়াপ করতে হবে।

 {

 swap(a[i], a[j]); // বিল্ট-ইন সোয়াপ ফাংশন ব্যাবহার করে সোয়াপ করছি।

 }

 }

 }

 for (int i = 0; i < n; i++)

 {

 cout << a[i].name << " " << a[i].roll << " " << a[i].marks << endl; // সর্টেড এরে প্রিন্ট করা হচ্ছে।

 }

 return 0;

}
#include <bits/stdc++.h>

using namespace std;

class Student

{

public:

 string name;

 int roll;

 int marks;

};

int main()

{

 int n;

 cin >> n;

 Student a[n];

 for (int i = 0; i < n; i++)

 {

 cin >> a[i].name >> a[i].roll >> a[i].marks;

 }

 for (int i = 0; i < n - 1; i++)

 {

 for (int j = i + 1; j < n; j++)

 {

 if (a[i].marks < a[j].marks) // আমরা চেক করছি বাম পাশের মার্ক্সটি ছোট কিনা। যেহেতু বড় থেকে ছোট সর্ট করছি তাই বাম পাশে বড় ভেলু থাকতে হবে, তাই বাম পাশের মার্ক্সটি ছোট হলে সোয়াপ করছি।

 {

 swap(a[i], a[j]);

 }

 }

 }

 for (int i = 0; i < n; i++)

 {

 cout << a[i].name << " " << a[i].roll << " " << a[i].marks << endl;

 }

 return 0;

}
#include <bits/stdc++.h>

using namespace std;

class Student

{

public:

 string name;

 int roll;

 int marks;

};

int main()

{

 int n;

 cin >> n;

 Student a[n];

 for (int i = 0; i < n; i++)

 {

 cin >> a[i].name >> a[i].roll >> a[i].marks;

 }

 for (int i = 0; i < n - 1; i++)

 {

 for (int j = i + 1; j < n; j++)

 {

 if (a[i].marks > a[j].marks)

 {

 swap(a[i], a[j]);

 }

 if (a[i].marks == a[j].marks) // যদি দুটি অবজেক্ট এর মার্ক্স সমান হয় তখন আমরা রোল এর উপর সর্ট করব।

 {

 if (a[i].roll > a[j].roll) // সেইমভাবে কন্ডিশন দিয়ে রোল এর উপর ভিত্তি করে সর্ট করা হচ্ছে।

 {

 swap(a[i], a[j]);

 }

 }

 }

 }

 for (int i = 0; i < n; i++)

 {

 cout << a[i].name << " " << a[i].roll << " " << a[i].marks << endl;

 }

 return 0;

}
#include <bits/stdc++.h>

using namespace std;

class Student

{

public:

 string name;

 int roll;

 int marks;

};

bool cmp(Student a, Student b) // কাস্টম কম্পেয়ার ফাংশন যা বুলিয়ান টাইপের এবং প্যারামিটার হিসেবে দুটি অবজেক্ট নিবে।

{

 if (a.marks <= b.marks) // যদি প্রথম অবজেক্টের মার্ক্স ছোট অথবা সমান হয় তাহলে অর্ডার ঠিক আছে, এখানে সর্ট করার প্রয়োজন নেই। যেহেতু আমরা ছোট থেকে বড় সর্ট করছি।

 return true; // এখানে সর্ট করার প্রয়োজন নেই, তাই ট্রু রিটার্ন করা হচ্ছে।

 else // নাহলে সর্ট করতে হবে।

 return false; // তাই ফলস রিটার্ন করা হচ্ছে।

}

int main()

{

 int n;

 cin >> n;

 Student a[n];

 for (int i = 0; i < n; i++)

 {

 cin >> a[i].name >> a[i].roll >> a[i].marks;

 }

 sort(a, a + n, cmp); // সর্ট ফাংশনকে কল করে এরে এবং কম্পেয়ার ফাংশনকে দিয়ে দেওয়া হচ্ছে।

 for (int i = 0; i < n; i++)

 {

 cout << a[i].name << " " << a[i].roll << " " << a[i].marks << endl;

 }

 return 0;

}
#include <bits/stdc++.h>

using namespace std;

class Student

{

public:

 string name;

 int roll;

 int marks;

};

bool cmp(Student a, Student b)

{

 if (a.marks < b.marks) // যদি প্রথম অবজেক্টের মার্ক্স ছোট হয় তাহলে অর্ডার ঠিক আছে, এখানে সর্ট করার প্রয়োজন নেই। যেহেতু আমরা ছোট থেকে বড় সর্ট করছি।

 return true; // এখানে সর্ট করার প্রয়োজন নেই, তাই ট্রু রিটার্ন করা হচ্ছে।

 else if(a.marks > b.marks) // যদি প্রথম অবজেক্টের মার্ক্স বড় হয় তাহলে অর্ডার ঠিক নেই, এখানে সর্ট করতে হবে।

 return false; // সর্ট করতে হবে, তাই ফলস রিটার্ন করা হচ্ছে।

 else // আর যদি প্রথম এবং দ্বিতীয় অবজেক্ট এর মার্ক্স সমান হয়, তাহলে আমাদের রোল চেক করে দেখতে হবে।

 {

 if (a.roll < b.roll) // যদি প্রথম অবজেক্টের রোল ছোট হয় তাহলে অর্ডার ঠিক আছে, এখানে সর্ট করার প্রয়োজন নেই। যেহেতু আমরা ছোট থেকে বড় সর্ট করছি।

 return true; // এখানে সর্ট করার প্রয়োজন নেই, তাই ট্রু রিটার্ন করা হচ্ছে।

 else // নাহলে সর্ট করতে হবে।

 return false; // তাই ফলস রিটার্ন করা হচ্ছে।

 }

}

int main()

{

 int n;

 cin >> n;

 Student a[n];

 for (int i = 0; i < n; i++)

 {

 cin >> a[i].name >> a[i].roll >> a[i].marks;

 }

 sort(a, a + n, cmp);

 for (int i = 0; i < n; i++)

 {

 cout << a[i].name << " " << a[i].roll << " " << a[i].marks << endl;

 }

 return 0;

}
#include <bits/stdc++.h>

using namespace std;

int main()

{

 string s;

 cin >> s; // স্ট্রিং ইনপুট নেওয়া হচ্ছে।

 int frq[26] = {0}; // ফ্রিকোয়েন্সি এরে ডিক্লেয়ার করা হয়েছে ২৬ সাইজের কারন আমরা a থেকে z পর্যন্ত কাউন্ট করব। সবগুলো ভেলু শুরুতে ০ দিয়ে ইনিশিয়ালাইজ করা হয়েছে।

 for (char c : s) // স্ট্রিং এর উপর লুপ চালিয়ে প্রতিটি ক্যারেক্টার নিয়ে আসা হচ্ছে।

 {

 frq[c - 'a']++; // ফ্রিকোয়েন্সি এরেতে সেই ক্যারেক্টার এর ইন্ডেক্সে যেয়ে তার কাউন্ট এর মান ১ বাড়িয়ে দেওয়া হচ্ছে।

 }

 for (char i = 'a'; i <= 'z'; i++) // a থেকে z পর্যন্ত লুপ চালানো হচ্ছে।

 {

 for (int j = 0; j < frq[i - 'a']; j++) // ফ্রিকোয়েন্সি এরেতে সেই ইন্ডেক্সে যেয়ে তার কাউন্ট এর ভেলু পর্যন্ত লুপ চালানো হচ্ছে।

 {

 cout << i; // ক্যারেক্টার প্রিন্ট করা হচ্ছে।

 }

 }

 return 0;

}
