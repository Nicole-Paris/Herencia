class person (name: string) = object
  val mutable name = name

  method get_name = name

end;;

class student (name: string) = object
  inherit person name
  method study = "Studying"
end;;

class teacher (name: string) = object
  inherit person name
  method teach = "Teaching"
end;;

let emilio = new student "Emilio";;
emilio#study;;

let mag = new teacher "Mag";;
mag#teach;;